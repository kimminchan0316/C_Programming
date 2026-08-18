// 3. 반복문 - while문
#include <stdio.h>

int main(){
    // 1~n까지의 합
    // int i = 1, sum = 0;
    // int n = 10;

    // while (i <= n)
    // {
    //     sum += i;
    //     i++;
    // }
    // printf("sum:%d\n", sum);

    // // abcDE1234 : 소문자 3개, 대문자 2개, 숫자 4개
    // char c;
    // scanf("%c", &c);
    // int upper = 0, lower = 0, num = 0;
    // while (c != '\n')
    // {
    //     if (c >= 48 && c <= 57)
    //     {
    //         num++;
    //     } else if (c >= 65 && c <= 90)
    //     {
    //         upper++;
    //     } else if (c >= 97 && c <= 122)
    //     {
    //         lower++;
    //     }
    //     scanf("%c", &c);
          
    // }
    //         printf("소문자 %d개, 대문자 %d개, 숫자 %d개\n" , lower, upper, num);

    // 메뉴 선택
    int menu = 0;
    printf("1. 치킨\n");
    printf("2. 피자\n");
    printf("3. 라면\n");
    printf("9. 종료\n");

    int chicken = 0, pizza = 0, ramen = 0;
    while (menu != 9)
    {
        printf("메뉴 입력 => ");
        scanf("%d", &menu);
        switch (menu)
        {
        case 1:
            chicken++; break;
        
        case 2:
            pizza++; break;
        
        case 3:
            ramen++; break;

        case 9:
            printf("치킨: %d개 피자: %d개 라면: %d개", chicken, pizza, ramen);
            break;
        }
    }
    



    return 0;
}
