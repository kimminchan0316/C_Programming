// 1. 조건문 - if문
#include <stdio.h>

int main(){
    int n = 3;

    if(n > 1 && n < 5) {
        printf("실행됨\n");
    }

    if (n % 2 == 0)
    {
        printf("짝수\n");
    }
    else
    {
        printf("홀수\n");
    }

    int a = 10, b = 20;
    // a > b: a, a < b: b, a == b: 같은 값
    if (a > b)
    {
        printf("%d\n", a);
    }

    else if (a < b)
    {
        printf("%d\n", b);
    }

    else if (a == b)
    {
        printf("같은 값\n");
    }
    
    // 90점 이상이면 'A', 80점 이상이면 'B'
    // 70점 이상이면 'C', 60점 이상이면 'D'
    // 60점 미만이면 'F'

    int score = 100;
    char grade;

    if (score >= 90)
    {
        grade = 'A';
        printf("%c", grade);
    }

    else if (score >= 80)
    {
        grade = 'B';
        printf("%c", grade);
    }

    else if (score >= 70)
    {
        grade = 'C';
        printf("%c", grade);
    }

    else if (score >= 60)
    {
        grade = 'D';
        printf("%c", grade);
    }

    else
    {
        grade = 'F';
        printf("%c", grade);
    }
    

    return 0;
}
