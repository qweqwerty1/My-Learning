/* 문제 조건 테이블 생성*/
CREATE TABLE FIRST_HALF (
	SHIPMENT_ID	INT PRIMARY KEY IDENTITY(101,1),
	FLAVOR VARCHAR(50) NOT NULL,
	TOTAL_ORDER INT NOT NULL
);

/* 예제 생성 */
INSERT INTO FIRST_HALF (FLAVOR, TOTAL_ORDER)
VALUES
    ('chocolate',3200),
    ('vanilla',2800),
    ('mint_chocolate',1700),
    ('caramel',2600),
    ('white_chocolate',3100)
    ('peach',2450),
    ('watermelon',2150),
    ('mango',2900),
    ('strawberry',3100),
    ('melon',3150),
    ('orange',2900),
    ('pineapple',2900);