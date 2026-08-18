#include <stdio.h>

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

    // swap
    int a = 2, b = 3;
    swap(&a, &b);
    printf("a = %d, b = %d\n", a, b);

    // 포인터 연산
    printf("%p, %p, %p\n", &i, &i + 1, &i + 2);

    return 0;
}

void swap(int *pa, int *pb){
    int temp;
    temp = *pa;
    *pa = *pb;
    *pb = temp;
}
