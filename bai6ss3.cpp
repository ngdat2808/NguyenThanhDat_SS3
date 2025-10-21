#include <stdio.h>

int main() {
    double canhDay, chieuCao, dienTich;

    // Nh?p d? li?u t? ngý?i dùng
    printf("Nhap do dai canh day cua tam giac: ");
    scanf("%lf", &canhDay);

    printf("Nhap chieu cao cua tam giac: ");
    scanf("%lf", &chieuCao);

    // Tính di?n tích tam giác
    dienTich = 0.5 * canhDay * chieuCao;

    // In k?t qu? v?i 2 ch? s? th?p phân
    printf("Dien tich tam giac la: %.2lf\n", dienTich);

    return 0;
}
