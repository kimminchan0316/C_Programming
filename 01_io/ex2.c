#include <stdio.h>

int main()
{
        // 부호있는 10진 정수
        printf("%d\n", 10);
        printf("%d\n", -10);
        printf("%d + %d = %d\n", 10, 20, 10 + 20);

        // 부호없는 10진 정수
        printf("%u\n", 10);
        printf("%u\n", -10);

        //8진수
        printf("%o\n", 10);
        printf("%x\n", 10);
        printf("%X\n", 10);

        printf("%f\n", 3.14);
        printf("%c\n", 'A');
        printf("%s\n", "ABC");

        printf("%p\n", main);
        printf("%%\n");

        printf("%d\n", 'A'+1);
        printf("%c\n", 'A'+1);
        printf("%d\n", 'Z' - 'A' + 1);

        printf("%d\n", 'a' - 'A');
        printf("%c\n", 'a' - 32);
        printf("%d\n", '5' - '0');

        return 0;
}
