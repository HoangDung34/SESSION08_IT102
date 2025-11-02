#include <stdio.h>

int main() {
    int arr[5];  
    int i;
    int evenNumber = 0;

    printf("Nhap 5 phan tu cho mang:\n");
    for (i = 0; i < 5; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("Cac phan tu chan trong mang la: ");
    for (i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            evenNumber = 1; 
        }
    }

    if (!evenNumber) {
        printf("\nMang khong chua so chan.\n");
    }

    return 0;
}

