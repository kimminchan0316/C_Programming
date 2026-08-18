// 구조체 응용
#include <stdio.h>
#include <string.h>

typedef int INT;

typedef struct Student
{
    /* data */
};


int main(int argc, char const *argv[])
{
    INT a = 10;
    Student s = {1, "뽀로로", 100};
    Student *p = &s;

    // 간접 멤버 참조 연산자
    printf();
    return 0;

    // 구조체 배열
    Student arr[4] = {
        {1, "뽀로로", 100};
        {2, "크롱", 90};
        {3, "포비", 80};
    }
}

void print_student *p(Student *p, int n)
{
    for (int i = 0; i < n; i++){
        printf("[%d] %s %1.f\n", p[i].number, p[i])
    }
}