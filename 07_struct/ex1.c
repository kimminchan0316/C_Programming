// 구조체 기초
#include <stdio.h>
#include <string.h>

// 구조체 정의
struct student{
    int number;
    char name[10];
    double score;
};

struct score{
    double kor;
    double mat;
    double eng;
}
    /* data 
};


int main(int argc, char const *argv[])
{
    // 구조체 변수 선언
    struct student s1;

    // 멤버 참조 연산자(.)
    s1.number = 1;
    strcpy(s1.name, "뽀로로");
    s1.score = 100;
    struct student s2= {2, "크롱", 90};

    
    return 0;
}
