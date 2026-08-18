#include <stdio.h>

void printArr(int *p) {
    for (int i = 0; i < 3; i++) {
        printf("%d\n", p[i]);
    }
}

void printArr2(int arr[2][3]) {
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int a[3] = {10, 20, 30};

    printf("%p, %p, %p\n", (void*)a, (void*)(a + 1), (void*)(a + 2));

    // a[1] == *(a + 1) == 1[a]
    printf("%d, %d, %d\n", 0[a], 1[a], 2[a]);

    int *p = a;
    printf("%d, %d, %d\n", p[0], p[1], p[2]);

    p++;
    printf("%d\n", p[-1]); // prints a[0]

    printArr(a);

    int b[2][3] = {1, 2, 3, 4, 5, 6};
    printArr2(b);

    return 0;
}
