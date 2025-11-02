#include <stdio.h>

int main() {
    int row, column;
    int a[10][10]; 

    printf("Nhap so hang: ");
    scanf("%d", &row);

    printf("Nhap so cot: ");
    scanf("%d", &column);

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < column; j++) {
            printf("Nhap phan tu a[%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("Ma tran vua nhap la:\n");
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < column; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}

