#include <stdio.h>
#include <string.h>

int main(){
    // 문자 배열 선언
    char name[6] = {'a', 'p', 'p', 'l', 'e', '\0'};
    printf("%s\n", name);

    char name2[7] = "banana";
    printf("%s\n", name2);

    printf("%p, %p\n", name ,name2);

    // 문자열 입출력 함수
    char str[30];   // 30개 문자 입력 가능하도록 크기 확장
    scanf("%s", str);
    printf("%s\n", str);

    // 버퍼 비우기
    while ( getchar() != '\n'); // 엔터키까지 버퍼 비우기

    // fgets 사용
    fgets(str, sizeof(str), stdin); // 한 줄 입력
    str[strcspn(str, "\n")] = '\0'; // 엔터키 -> 널문자 치환


    return 0;
}
