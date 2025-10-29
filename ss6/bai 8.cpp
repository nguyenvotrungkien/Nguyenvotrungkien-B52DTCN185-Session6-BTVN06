#include <stdio.h>

int main() {
    int a, b, x, y, temp, ucln, bcnn;

    // Nh?p 2 s? nguyên duong
    printf("Nhap so thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so thu hai: ");
    scanf("%d", &b);

    if (a <= 0 || b <= 0) {
        printf("Vui long nhap 2 so nguyen duong!\n");
        return 0;
    }

    // Luu l?i giá tr? ban d?u c?a a và b
    x = a;
    y = b;

    // Tìm UCLN b?ng thu?t toán Euclid
    while (y != 0) {
        temp = x % y;
        x = y;
        y = temp;
    }
    ucln = x;

    // Tính BCNN d?a vào công th?c: BCNN = (a * b) / UCLN
    bcnn = (a * b) / ucln;

    // In k?t qu?
    printf("Boi chung nho nhat (BCNN) cua %d va %d la: %d\n", a, b, bcnn);

    return 0;
}

