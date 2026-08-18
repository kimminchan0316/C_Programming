# include<stdio.h>

int main(){
    int a,b,c;

    //printf("%p %p %p\n", &a, &b, &c);

    //scanf("%d%d", &a, &b);
    //printf("%d, %d\n", a, b);

    //10:20:30
    //scanf("%d:%d:%d", &a, &b, &c);
    //printf("%d시 %d분 %d초\n", a, b, c);
    //int r = scanf("%d", &a);
    //printf("%d\n", r);
    
    // double f;
    // double d;

    // scanf("%lf", &f);
    // scanf("%lf", &d);

    // printf("%lf, %lf\n", f, d);

    // // %c 사용 시 주의
    // char ch;
    // getchar();
    // scanf("%c", &ch);
    // printf("%c\n", ch);

    // 키, 몸무게, 혈액형
    float height;
    double weight;
    char blood_type;
    scanf("%f %lf %c", &height, &weight, &blood_type);
    printf("키 : %.1fcm\n몸무게 : %.1lfkg\n혈액형 : %c형\n", height, weight, blood_type);

    //1501 입력 -> 1학년 5반 1번
    char grade, class_num;
    int std_num;
    scanf(" %c%c%d", &grade, &class_num, &std_num);
    printf("%c학년 %c반 %d번", grade, class_num, std_num);

    return 0;
}