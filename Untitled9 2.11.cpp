#include <stdio.h>

int main() {
    int hang, cot;
    printf("Nhap so hang: ");
    scanf("%d", &hang);
    printf("Nhap so cot: ");
    scanf("%d", &cot);

    int a[100][100];
    int i, j;

    for(i = 0; i < hang; i++) {
        for(j = 0; j < cot; j++) {
            printf("Nhap phan tu a[%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("Mang sau khi nhap la:\n");
    for(i = 0; i < hang; i++) {
        for(j = 0; j < cot; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    printf("Cac phan tu tren duong bien la:\n");

    // Hang dau
    for(j = 0; j < cot; j++) {
        printf("%d ", a[0][j]);
    }
    printf("\n");

    for(i = 1; i < hang - 1; i++) {
        printf("%d ", a[i][0]);
        for(j = 1; j < cot - 1; j++) {
            printf("  "); // khoang trong o giua
        }
        if(cot > 1)
            printf("%d", a[i][cot - 1]);
        printf("\n");
    }

    if(hang > 1) {
        for(j = 0; j < cot; j++) {
            printf("%d ", a[hang - 1][j]);
        }
        printf("\n");
    }

    return 0;
}

