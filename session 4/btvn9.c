#include <stdio.h>

int isLeapYear(int year) {
    return ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0));
}

int main(void) {
    int day, month, year;

    printf("Nhap ngay: ");
    if (scanf("%d", &day) != 1) { printf("Du lieu khong hop le\n"); return 0; }

    printf("Nhap thang: ");
    if (scanf("%d", &month) != 1) { printf("Du lieu khong hop le\n"); return 0; }

    printf("Nhap nam: ");
    if (scanf("%d", &year) != 1) { printf("Du lieu khong hop le\n"); return 0; }

    if (month < 1 || month > 12) { printf("Ngay thang nam khong hop le\n"); return 0; }

    int maxDay;
    if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12) {
        maxDay = 31;
    } else if (month == 4 || month == 6 || month == 9 || month == 11) {
        maxDay = 30;
    } else {
        maxDay = isLeapYear(year) ? 29 : 28;
    }

    if (day >= 1 && day <= maxDay) {
        printf("Ngay thang nam hop le\n");
    } else {
        printf("Ngay thang nam khong hop le\n");
    }

    return 0;
}
