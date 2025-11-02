#include <stdio.h>

int main() {
    int row, column;
    int a[100][100]; 

    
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

    printf("Mang sau khi nhap la:\n");
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < column; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    printf("Cac phan tu cua mang nam tren duong bien la:\n");
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < column; j++) {
            
            if (i == 0 || i == row - 1 || j == 0 || j == column - 1) {
                printf("%d ", a[i][j]);
            } else {
                printf("  "); 
            }
        }
        printf("\n");
    }

    return 0;
}

