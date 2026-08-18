// 2. 연산자 (북합대입, 증강)
#include <stdio.h>

int main(){
    // 복합 대입 연산자
    int a = 1;
    // a += 3;
    // printf("%d\n",a); // 13

    // a = 10;
    // a -= 3;
    // printf("%d\n",a); // 13

    // a = 10;
    // a *= 3;
    // printf("%d\n",a); // 13

    // a = 10;
    // a /= 3;
    // printf("%d\n",a); // 13

    // a = 10;
    // a %= 3;
    // printf("%d\n",a); // 13

    // a = 1;
    // a++;
    // --a;
    // printf("%d\n",a);

    int b = ++a;
    printf("%d, %d\n",a,b);

    b = a++;
    printf("%d, %d\n",a,b);

    return 0;
}
