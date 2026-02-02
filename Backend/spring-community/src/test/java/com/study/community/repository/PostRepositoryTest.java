package com.study.community.repository;

import com.study.community.domain.Post;
import org.junit.jupiter.api.Test;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.boot.test.context.SpringBootTest;

import static org.assertj.core.api.Assertions.assertThat;

@SpringBootTest
class PostRepositoryTest {

    @Autowired
    PostRepository postRepository;

    @Test
    void postSaveTest() {
        // 1. Given (준비 : 초기화)
        Post post = new Post("테스트 제목","테스트 내용","교수님");

        // 2. When (실행 : 저장소에 넣기)
        Post savedPost = postRepository.save(post);

        // 3. Then (검증 : 확인 절차)
        assertThat(savedPost.getId()).isNotNull();
        assertThat(savedPost.getTitle()).isEqualTo("테스트 제목");
    }
}
