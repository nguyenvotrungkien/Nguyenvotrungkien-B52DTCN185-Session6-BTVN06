#include <stdio.h>
#include <math.h>

int main() {
    int i, j;

    // In các bang cuu chuong tu 1 den 9
    for (i = 1; i <= 9; i++) {
        printf("\nBang cuu chuong %d:\n", i);
        for (j = 1; j <= 10; j++) {
            printf("%d x %d = %d\n", i, j, i * j);
        }
    }

    return 0;
}



