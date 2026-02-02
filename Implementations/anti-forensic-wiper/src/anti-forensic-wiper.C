#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>
#include <commdlg.h>
#include <fcntl.h> 
#include <locale.h> // 한글 출력을 위한 헤더
#ifdef _WIN32 /* fsync() 함수 사용을 위해 */
    #include <io.h>
    #define fsync _commit
    #define fileno _fileno
#else
    #include <unistd.h> 
#endif

int get_file_path_from_popup(wchar_t *file_path, int max_path) {
    OPENFILENAMEW ofn;  // 윈도우 공통 대화상자 구조체
    ZeroMemory(&ofn, sizeof(ofn)); // 구조체를 0으로 초기화

    ofn.lStructSize = sizeof(ofn);
    ofn.hwndOwner = NULL;
    ofn.lpstrFile = file_path;  // 선택된 파일 경로가 저장될 버퍼
    ofn.lpstrFile[0] = L'\0';
    ofn.nMaxFile = max_path;
    ofn.lpstrFilter = L"모든 파일 (*.*)\0*.*\0텍스트 파일 (*.txt)\0*.txt\0"; //파일 필터
    ofn.nFilterIndex = 1;
    ofn.lpstrFileTitle = NULL;
    ofn.nMaxFileTitle = 0;
    ofn.lpstrInitialDir = NULL;
    ofn.Flags = OFN_PATHMUSTEXIST | OFN_FILEMUSTEXIST | OFN_HIDEREADONLY;

    // 팝업창을 띄우고 사용자가 '열기'를 누르면 TRUE 반환
    if (GetOpenFileNameW(&ofn) == TRUE) {
        return 1;
    }
    return 0;
}

int secure_delete(const wchar_t *file_path){
    //1. 파일 점유 (바이너리 읽기/쓰기 모드)
    FILE *fp = _wfopen(file_path, L"rb+");
    if (fp == NULL) {
        _wperror(L"파일을 열 수 없습니다.\n");
        return -1;
    }

    // 2. 파일 크기 측정
    fseek(fp, 0, SEEK_END);
    long file_size = ftell(fp);
    rewind(fp); // 파일 포인터를 다시 처음으로 이동

    if (file_size > 0) {
        // 3. zero-Fill을 위한 버퍼 생성 (0으로 초기화)
        unsigned char *buffer = (unsigned char *)calloc(1, file_size);
        if (buffer == NULL) {
            fclose(fp);
            return -1;
        }

        // 4. 실제 데이터 영역 덮어쓰기
        size_t written = fwrite(buffer, 1, file_size, fp);
        if (written != (size_t)file_size) {
            perror("데이터 덮어쓰기 실패");
        }

        // 5. 매우 중요: 운영체제 캐시 강제 플러시
        // 이 과정을 거쳐야 OS가 '나중에 써야지' 미루지 않고 즉시 디스크에 기록함.
        fflush(fp);
        fsync(fileno(fp));

        free(buffer);
    }

    fclose(fp);

    // 6. 파일 시스템의 깃발(인덱스) 제거
    if(_wremove(file_path) == 0) {
        wprintf(L"파일이 안전하게 삭제되었습니다. %ls\n",file_path);
        return 0;
    } else {
        _wperror(L"파일 제거 실패\n");
        return -1;
    }
}

int main() {
    // 콘솔 입출력을 유니코드(UTF-16) 모드로 전환
    _setmode(_fileno(stdout), _O_U16TEXT);
    _setmode(_fileno(stdin), _O_U16TEXT);

    wchar_t file_path[MAX_PATH];
    wprintf(L"파일 선택 팝업창을 대기 중입니다...\n");

    if (get_file_path_from_popup(file_path, MAX_PATH)) {
        wprintf(L"선택된 파일: %ls\n", file_path);
        wprintf(L"정말로 삭제하시겠습니까? (y/n): ");

        // 유니코드 입력 받기
        wchar_t confirm = getwchar(); 

        // [중요] L 접두사를 붙여 유니코드 문자끼리 비교합니다.
        if (confirm == L'y' || confirm == L'Y') {
            secure_delete(file_path);
        } else {
            wprintf(L"삭제가 취소되었습니다.\n");
        }
    }
    
    wprintf(L"\n종료하려면 엔터를 누르세요...");
    getwchar(); getwchar(); 
    return 0;
}