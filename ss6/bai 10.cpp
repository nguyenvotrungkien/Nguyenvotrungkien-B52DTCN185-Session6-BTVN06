#include <stdio.h>
#include <math.h>

int main() {
    int n, temp, dao = 0;

    printf("Nhap mot so nguyen bat ky: ");
    scanf("%d", &n);

    // Tru?ng h?p s? âm
    if (n < 0) {
        printf("So am! In ky tu '-' truoc.\n");
        n = -n;
        printf("- ");
    }

    // Tru?ng h?p s? 0
    if (n == 0) {
        printf("0\n");
        return 0;
    }

    // Ð?o ngu?c s? d? in theo th? t? t? trái sang ph?i
    temp = n;
    while (temp > 0) {
        dao = dao * 10 + temp % 10;
        temp /= 10;
    }

    // In t?ng ch? s? theo th? t? ban d?u
    while (dao > 0) {
        int digit = dao % 10;
        printf("%d ", digit);
        dao /= 10;
    }

    printf("\n");
    return 0;
}

