#include <stdio.h>

// swap 함수 선언
void swap(int *a, int *b);

int main(){
    char c = 'A';
    int i = 10;
    double d = 3.14;

    printf("%p, %d\n", &c, sizeof(&c));
    printf("%p, %d\n", &i, sizeof(&i));
    printf("%p, %d\n", &d, sizeof(&d));

    // 포인터 변수
    char *pc = &c;
    int *pi = &i;
    double *pd = &d;

    // 간접 참조 연산자
    printf("%c\n", *pc);
    printf("%d\n", *pi);
    printf("%f\n", *pd);

    // swap 테스트
    int a = 2, b = 3;
    printf("Before swap: a=%d, b=%d\n", a, b);
    swap(&a, &b);
    printf("After swap: a=%d, b=%d\n", a, b);

    // 포인터 연산
    printf("%p, %p, %p\n", &i, &i + 1, &i + 2);

    // 명령줄 인자 출력
    printf("%d\n", argc);
    for (int j = 0; j < argc; j++) {
        printf("[%d] %s\n", j, argv[j]);
    }

    return 0;
}

// swap 함수 정의
void swap(int *pa, int *pb) {
    int temp = *pa;
    *pa = *pb;
    *pb = temp;
}
