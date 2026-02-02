package com.study.community.service;

import com.study.community.domain.Post;
import com.study.community.repository.PostRepository;
import org.junit.jupiter.api.DisplayName;
import org.junit.jupiter.api.Test;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.boot.test.context.SpringBootTest;
import org.springframework.transaction.annotation.Transactional;

import java.util.List;

import static org.assertj.core.api.Assertions.assertThat;

@SpringBootTest
@Transactional
public class PostServiceTest {

    @Autowired PostService postService;
    @Autowired PostRepository postRepository;

    @Test
    @DisplayName("게시글을 작성하면 저장소에 안전하게 기록되어야 한다")
    void writePostTest() {
        Post post = new Post("테스트 제목", "테스트 내용", "교수님");

        Long savedId = postService.writePost(post);

        Post findPost = postRepository.findById(savedId).orElseThrow();
        assertThat(findPost.getTitle()).isEqualTo("테스트 제목");
        assertThat(findPost.getAuthor()).isEqualTo("교수님");
    }

    @Test
    @DisplayName("전체 게시글 조회가 정상 작동해야 한다")
    void findAllPostsTest() {
        postService.writePost(new Post("제목1","내용1","작성자1"));
        postService.writePost(new Post("제목2", "내용2", "작성자2"));

        List<Post> posts = postService.findPosts();

        assertThat(posts.size()).isEqualTo(2);
    }
}
