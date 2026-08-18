// 2. 조건문 - switch~case
#include <stdio.h>

int main(){
    // int score = 10;
    // char grade;

    // switch (score / 10)
    // {
    // case 10:
    // case 9:
    //     grade = 'A';
    //     break;

    // case 8:
    //     grade = 'B';
    //     break;

    // case 7:
    //     grade = 'C';
    //     break;

    // case 6:
    //     grade = 'D';
    //     break;

    // default:
    //     grade = 'F';
    //     break;
    // }

    // printf("%d점 %c 등급\n", score, grade);

    // // 사칙 연산
    // char op;
    // int op1, op2, result, flag;

    // printf("연산식 입력 (2 + 3) => ");
    // scanf("%d %c %d", &op1, &op, &op2);

    // switch (op)
    // {
    // case '+':
    //     result = op1 + op2;
    //     flag = 0;
    //     break;

    // case '-':
    //     result = op1 - op2;
    //     flag = 0;
    //     break;

    // case '*':
    //     result = op1 * op2;
    //     flag = 0;
    //     break;

    // case '/':
    //     if (op1 && op2 == 0)
            
    //     {
    //         printf("0으로 나눌 수 없습니다.");
    //         flag = 1;
    //     }
    //     else
    //     {
    //         result = op1 / op2;
    //     }
    //     break;

    // case '%':
    //     if (op1 || op2 == 0)
            
    //     {
    //         printf("0으로 나눌 수 없습니다.");
    //         flag = 1;
    //     }
    //     else
    //     {
    //         result = op1 % op2;
    //     }

    //     break;

    // default:
    //     printf("없는 연산자 입니다.");
    //     break;
    // }

    // if (flag == 0)
    // {
    //     printf("%d %c %d = %d", op1, op, op2, result);
    // }

    //메뉴 선택
    int menu;

    printf("1. 햄버거\n");
    printf("2. 치킨\n");
    printf("3. 라면\n");
    printf("4. 소고기\n");
    scanf("%d", &menu);
    switch (menu)
    {
    case 1:
        printf("민준이가 햄버거를 먹습니다.\n");
        break;

    case 2:
        printf("민준이가 치킨를 먹습니다.\n");
        break;

    case 3:
        printf("민준이가 라면을 먹습니다.\n");
        break;

    case 4:
        printf("민준이가 소고기를 먹습니다.\n");
        break;
    
    default:
        printf("민준이가 굶어요 ㅠㅠㅠㅠ\n");
        break;
    }

    return 0;
}
