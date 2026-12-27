## **\[SQL의 흐름]**

### **1. FROM**

엔지니어적 해석: 메모리에 대상 테이블의 인덱스나 데이터를 \*\*스캔(Scan)\*\*하기 시작하는 시점입니다.

FROM TABLE: 단순히 보여주는 것을 넘어, "이 데이터 집합을 기반으로 연산을 시작하겠다"는 선언임.
만약 여기서 테이블을 잘못 지정하면 뒤에 오는 모든 쿼리가 무의미해짐 (C언어의 Include나 Variable Declaration과 유사).

### **2. WHERE**

개념: FROM에서 가져온 데이터의 각 행이 "조건에 맞는지" 검사하는 단계.

엔지니어적 해석: for 루프 안의 if 조건문입니다. 조건을 만족하지 않는 행은 즉시 폐기하며, 이 단계를 거치면 메모리상의 데이터 규모가 확 줄어듭니다.

WHERE X >= 50000: 각 행의 X 값을 하나하나 체크하여 false인 행은 다음 단계(GROUP BY 등)로 넘어가지 못하게 막음.

중요: 이 시점에서는 아직 그룹화가 되기 전이므로, "개별 행의 값"으로만 필터링이 가능함. (예: WHERE CAR\_ID = 1은 되지만, WHERE COUNT(\*) > 1은 안 됨.)

### **3. GROUP BY (그룹화)**

개념: FROM/WHERE를 거쳐 살아남은 행들을 특정 기준(X)에 따라 그룹 바구니로 압축하는 과정.

핵심 규칙: 1. 그룹화가 진행되면 개별 행(Row)의 정체성은 사라지고 그룹의 특성만 남는다. 2. 따라서 SELECT 시 기준점(X) 외의 일반 컬럼(ID, FEE 등)은 반드시 집계 함수(AVG, SUM, MAX, MIN, COUNT)로 감싸서 \*\*'단일 값'\*\*으로 치환해야 한다.

비유: struct\[]를 특정 멤버 변수 기준의 Dictionary<Key, List<Value>>로 변환한 뒤, List를 Sum()이나 Average()로 처리하는 것과 같음.

### **4. HAVING**
\- 그룹 필터링

개념 : GROUP BY로 압축된 데이터 중에서 조건에 맞는 것만 골라내는 단계

해석 : WHERE가 개별 데이터에 대한 if문이라면, HAVING은 통계 데이터에 대한 if문

포인트 : HAVING AVG(X) >= 50000 같은 GROUP BY로 압축이 끝났으므로, AVG, COUNT, SUM 같은 집계 결과값을 조건으로 사용 가능(WHERE은 불가)

### **5. SELECT**
\- 최종 출력 항목 결정

개념 : 정리완료 된 데이터 중 어떤 Column을 보여줄지 선택하는 단계

포인트 : 여기서 AS를 써서 이름표를 붙여줌

&nbsp;- GROUP BY를 썼다면, 압축의 기준이 된 Column 또는 집계 함수 결과만 올 수 있음.

### **6. ORDER BY**

\- 최종 정렬

개념 : 모든 결과가 나온 뒤, 보기좋게 정렬하는 단계

해석 : 정렬 알고리즘(Quick Sort 등)이 돌아가는 시점

포인트 : 가장 마지막에 실행되므로 SELECT에서 만든 AS를 사용할 수 있다.


## **\[SQL의 실행 순서 제약]**

### **1\. WHERE에서 AS(별칭) 사용 불가능**

C언어로 치면 "선언되지 않은 변수를 사용하려는 것"

SQL 작성 순서: SELECT CAR\_ID AS ID ... WHERE ID = 1

실제 실행 순서: FROM → WHERE → SELECT

해석: WHERE 단계에서는 아직 SELECT가 실행되지 않았다. 즉, ID라는 별칭(Alias)이 메모리에 할당되기도 전에 WHERE가 그걸 찾으려 하니 "ID가 뭐야?"라며 에러를 뱉는 것

### **2\. 집계 함수와 WHERE의 불화**

에러 케이스 : WHERE AVG(FEE) > 5000 불가능

이유 : WHERE은 데이터를 한 줄씩(Row-by-Row) 검사한다. 평균을 내려면 데이터가 모여야 하는데, WHERE는 그룹화 전 필터링을 하는 단계라

평균값의 데이터가 없는 상태로 null값에 접근 하는 것

즉 객체 생성되기 전에 호출하는 것과 같다.

## **[SQL의 CRUD(Create, Read, Update, Delete)]**

### **1.CREATE(데이터 생성)**
문법 : INSERT INTO [테이블] ([컬럼1], [컬럼2]) VALUES ([값1],[값2])
포인트 : IDENTITY나 AUTO_INCREMENT가 설정된 PK(Primary key) 컬럼은 직접 입력하지 않는다.
DB엔진이 내부 포인터를 옮기며 자동으로 번호를 매김
주의 : NVARCHAR 타입에는 유니코드 리터럴인 N을 붙이는 습관이 필요

### **2. READ(데이터 조회)**
문법 : SELECT [컬럼] FROM [테이블] WHERE [조건];
포인트 : 성능을 위해 SELECT *(전체) 보다는 필요한 컬럼만 명시하는것이 좋다.

### **3. UPDATE(데이터 수정)**
문법 : UPDATE [테이블] SET [컬럼] = [새값] WHERE [조건];
포인트 : WHERE 절을 빠뜨리면 테이블의 모든 행이 동시에 수정 되므로 주의가 필요

### **4.DELETE(데이터 삭제)**
문법 : DELETE FROM [테이블] WHERE [조건];
포인트 : UPDATE와 마찬가지로 WHERE가 필수입니다.
비교(DELETE vs TRUNCATE):
DELETE : 한 줄씩 지움(느리지만 조건 삭제 가능, 로그 남음)
TRUNCATE : 테이블을 초기화(매우 빠름, 조건 불가, 번호 초기화)

## [SQL의 결합(JOIN)]

### 1. INNER JOIN(교집합)
개념 : 두 배열을 돌면서 값이 동일한 것만 골라 memcpy하는 과정.
특징 : 매칭되지 않는 행은 버려진다.

### 2.LEFT JOIN







## [DATE Type의 함수]

###1. 데이터 추출(멤버 변수 접근)
YEAR(date), MONTH(date), DAY(date) : 연/월/일 정수 리턴
DATEPART(unit, date) : 더 세밀하게(주차,분기,시간 등) 추출

###2. 날짜 연산(포인터 산술)
DATEADD(unit, number, date) : 특정 단위를 더하거나 뺌. (C의 ptr + n과 유사)
DATEDIFF(unit, start, end) : 두 지점 사이의 거리 측정
end - start이나, MSSQL과 MYSQL의 start, end의 요소 위치는 반대이다.

###3. 현재 시간(시스템 콜)
GETDATE() : 현재 시스템의 날짜와 시간을 리턴. (time(NULL)과 비슷)
SYSDATETIME() : 더 높은 정밀도(나노초) 제공

**[주의사항]**
###1. 시간 포함 여부(DATE vs DATETIME)
DATE는 '2026-02-08'만 보지만, DATETIME은 '2026-02-08 14:30:05'까지 봅니다.
MAX를 구할 때 같은 날짜라도 시간이 1초라도 늦은 데이터가 선택됩니다.

###2. 문자열 비교 금지
'2026-2-8'과 '2026-02-08'을 문자열로 비교하면 결과가 꼬일 수 있음, 반드시 날짜 전용 type을 사용해야 인덱스(B-Tree)효율을 극대화 할 수 있음

## [기타]

###SELECT와 서브쿼리의 별칭
SELECT는 그 내용의 포인터이다 즉, int* 또는 char**이라는 것
전체 쿼리에 대한 별칭은 struct* 구조체의 포인터이다.

SELECT MAX(OrderCount) as MaxOrders
FROM (
	SELECT COUNT(*) AS OrderCount
	FROM Orders
	GROUP BY customer_number
) AS SubTable;
이 결과물에 대해 MSSQL은 서브쿼리의 별칭(AS)가 없으면 동작하지 않는다.
서브쿼리에 대한 구조체(struct)의 이름을 정하지 않은것과 동일하다고 보기 때문에