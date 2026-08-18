// 5. 반복문 - for문
#include <stdio.h>
int main(){

    // // 구구단 출력
    // // 2 + 1 = 2 2 * 2 = 4  ... 2 * 9 = 18
    // // ...
    // // 9 * 1 = 9 9 * 2 = 18 ... 9 * 9 = 81
    // for (int i = 2; i < 10; i++)
    // {
    //     for (int j = 1; j < 10; j++)
    //     {
    //         printf("%d * %d = %2d\t", i, j, i * j);
    //     }
    //     printf("\n");
    // }

    // // 각 자릿수의 합
    // // 12345 => 15
    // int num;
    // scanf("%d", &num);
    // int sum = 0;

    // for ( ; num > 0 ; num /= 10)
    // {
    //     sum += num % 10; // 12345 -> 1234 -> 123 -> 12
    // }
    // printf("%d\n", sum);

    // //별표 삼각형 출력1
    // // *
    // // **
    // // ***
    // // ****
    // // *****
     int n = 5;
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= i; j++)
    //     {
    //         printf("*");
    //     }
    //     printf("\n");
    // }

    // 별표 삼각형 출력 2
    // *****
    // ****
    // ***
    // **
    // *

    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; 6-j > 0; j++)
    //     {
    //         printf("*");
    //     }
    //     printf("\n");
    // }

    //     *
    //    **
    //   ***
    //  ****
    // *****
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n-i; j++)
        {
            printf(" ");
        }

        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
        
    }
    



    return 0;
}
