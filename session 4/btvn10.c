#include <stdio.h>

int main(void) {
    int a, b, c;

    printf("Nhap 3 so nguyen (a b c): ");
    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        printf("Du lieu khong hop le\n");
        return 0;
    }
#include <stdio.h>

int main(void) {
    int a, b, c;

    printf("Nhap 3 so nguyen (a b c): ");
    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        printf("Du lieu khong hop le\n");
        return 0;
    }
    if (a > b) { int t = a; a = b; b = t; }
    if (a > c) { int t = a; a = c; c = t; }
    if (b > c) { int t = b; b = c; c = t; }

    printf("Thu tu tang dan: %d %d %d\n", a, b, c);
    return 0;
}

    if (a > b) { int t = a; a = b; b = t; }
    if (a > c) { int t = a; a = c; c = t; }
    if (b > c) { int t = b; b = c; c = t; }

    printf("Thu tu tang dan: %d %d %d\n", a, b, c);
    return 0;
}
