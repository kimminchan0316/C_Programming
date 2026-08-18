#include <stdio.h>

int fibo(int n);
int factorial(int n);
int fibo2(int n);
int gcd(int a, int b);

int main(){
    int n = 5;

    // 팩토리얼
    printf("factorial: %d\n", factorial(n));

    // 피보나치 수열
    printf("fibo: %d\n", fibo(n));   // 5번째 피보나치 수
    printf("fibo2: %d\n", fibo2(n)); // 반복문으로 계산

    // 최대공약수
    printf("gcd: %d\n", gcd(48, 18));

    return 0;
}

// 최대공약수 (유클리드 호제법)
int gcd(int a, int b){
    if (b == 0) return a;
    return gcd(b, a % b);
}

// 팩토리얼
int factorial(int n){
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

// 피보나치 (재귀)
int fibo(int n){
    if(n <= 1) return n;
    return fibo(n - 1) + fibo(n - 2);
}

// 피보나치 (반복문)
int fibo2(int n){
    if (n <= 1) return n;
    int prev = 0, curr = 1, next;
    for (int i = 2; i <= n; i++){
        next = prev + curr;
        prev = curr;
        curr = next;
    }
    return curr;
}
