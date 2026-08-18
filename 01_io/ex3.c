#include <stdio.h>
int main()
{
    // 3. 필드 옵션을 이용한 출력
    printf("1234567890\n");
    // 10칸 확보, 오른쪽 정렬
    printf("%10d\n", 123);

    // 10칸 확보, 왼쪽 정렬
    printf("%-10d\n", 123);

    printf("%.2f\n", 3.14);
    printf("%10.2f\n", 3.14);
    printf("%-10.2f\n", 3.14);
    printf("%10.3f\n", 3.141592);
    printf("%10s\n", "apple");
    printf("%-10s\n", "apple");
    printf("|%10s|\n", "가나다");

    printf("%10s%10s%10s%10s%10s\n", "kor", "math", "eng", "tot", "avg");
    printf("%10d%10d%10d%10d%10.2f\n", 100, 95, 300, 100+95+100, (100+95+100)/3.0);

    printf("%05d\n", 123); // __123

    return 0;
}
