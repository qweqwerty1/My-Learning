package com.study.community.service;


import com.study.community.domain.Post;
import com.study.community.repository.PostRepository;
import org.springframework.transaction.annotation.Transactional;
import lombok.RequiredArgsConstructor;
import org.springframework.stereotype.Service;

import java.util.List;

@Service
@RequiredArgsConstructor
@Transactional(readOnly = true)
public class PostService {

    private final PostRepository postRepository;

    @Transactional
    public Long writePost(Post post) {
        Post savedPost = postRepository.save(post);
        return savedPost.getId();
    }

    public List<Post> findPosts() {
        return postRepository.findAll();
    }
}
