#include <stdio.h>
#include <string.h>

void bubble_sort(int num[], int n);
void print_sort(int num[], int n);
void bubble_sort2(char name[][20], int n);
void print_sort2(char name[][20], int n);

int main(){
    char fruits[3][7] = {"apple", "banana", "kiwi"};

    for (int i = 0; i < 3; i++){
        puts(fruits[i]);
    }

    char menu[4][100];

    printf("< 오늘의 메뉴 입력 >\n");
    for (int i = 0; i < 4; i++){
        fgets(menu[i], sizeof(menu[i]), stdin);
        menu[i][strcspn(menu[i], "\n")] = '\0';
    }
    
    for (int i = 0; i < 4; i++){
        puts(menu[i]);
    }

    int num[5] = {5, 4, 1, 3, 2};

    bubble_sort(num, 5);
    print_sort(num ,5);

    char name[4][20] = {"홍길동", "홍길서", "홍길남", "홍길북"};

    bubble_sort2(name, 4);
    print_sort2(name, 4);

    return 0;
}

void print_sort(int num[], int n){
    for (int k = 0; k < n; k++){
        printf("%d ", num[k]);
    }
    printf("\n");
}

void bubble_sort(int num[], int n){
    for (int i = 0; i < n - 1; i++){
        for (int j = 0; j < n - 1 - i; j++){
            if (num[j] > num[j + 1]){
                int temp = num[j];
                num[j] = num[j + 1];
                num[j + 1] = temp;
            }
        }
        printf("=== %d회전 ===\n", i + 1);
    }
}

void bubble_sort2(char name[][20], int n){
    char temp[20];
    for (int i = 0; i < n - 1; i++){
        for (int j = 0; j < n - 1 - i; j++){
            if (strcmp(name[j], name[j + 1]) > 0){
                strcpy(temp, name[j]);
                strcpy(name[j], name[j + 1]);
                strcpy(name[j + 1], temp);
            }
        }
        printf("=== %d회전 ===\n", i + 1);
    }
}

void print_sort2(char name[][20], int n){
    for (int k = 0; k < n; k++){
        printf("%s ", name[k]);
    }
    printf("\n");
}
