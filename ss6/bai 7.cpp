#include <stdio.h>

int main() {
    int a, b, temp, ucln;

    // Nh?p 2 s? nguyên duong
    printf("Nhap so thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so thu hai: ");
    scanf("%d", &b);

    if (a <= 0 || b <= 0) {
        printf("Vui long nhap 2 so nguyen duong!\n");
        return 0;
    }

    // Thu?t toán Euclid d? tìm UCLN
    int x = a, y = b;
    while (y != 0) {
        temp = x % y;
        x = y;
        y = temp;
    }
    ucln = x;

    // In k?t qu?
    printf("Uoc chung lon nhat (UCLN) cua %d va %d la: %d\n", a, b, ucln);

    return 0;
}

