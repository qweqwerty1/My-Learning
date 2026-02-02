package com.study.community.domain;

import jakarta.persistence.*;
import lombok.Getter;
import lombok.NoArgsConstructor;

@Entity // 이 클래스가 DB 테이블과 매핑됨
@Table(name = "users")
@Getter // 모든 필드의 Getter를 자동으로 생성(lombok 기능)
@NoArgsConstructor // param이 없는 기본 생성자를 만듬
public class User {

    @Id // Primary Key(PK) 설정
    @GeneratedValue(strategy = GenerationType.IDENTITY) // DB에서 Auto Increment를 수행하게 함
    private Long id;

    @Column(nullable =  false, unique = true)
    private String username;

    @Column(nullable = false)
    private String password;

    private String nickname;

    public User(String username, String password, String nickname) {
        this.username = username;
        this.password = password;
        this.nickname = nickname;
    }
}
