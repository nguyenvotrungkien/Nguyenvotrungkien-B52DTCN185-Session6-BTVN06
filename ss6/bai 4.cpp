#include <stdio.h>

int main() {
    int n, i;

    // Yêu c?u nh?p s? trong kho?ng 1–10
    do {
        printf("Nhap mot so nguyen duong tu 1 den 10: ");
        scanf("%d", &n);

        if (n < 1 || n > 10) {
            printf("Gia tri khong hop le! Vui long nhap lai.\n");
        }
    } while (n < 1 || n > 10);

    // In b?ng c?u chuong tuong ?ng
    printf("\nBang cuu chuong cua %d:\n", n);
    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    return 0;
}

