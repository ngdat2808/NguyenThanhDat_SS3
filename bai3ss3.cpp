#include <stdio.h>
#include <math.h>

int main() {
    double r, chuVi, dienTich;

    // Nh?p bán kính t? ngý?i dùng
    printf("Nhap ban kinh hinh tron (r): ");
    scanf("%lf", &r);

    // Tính chu vi và di?n tích
    chuVi = 2 * M_PI * r;
    dienTich = M_PI * r * r;

    // In k?t qu? v?i 2 ch? s? th?p phân
    printf("Chu vi hinh tron: %.2lf\n", chuVi);
    printf("Dien tich hinh tron: %.2lf\n", dienTich);

    return 0;
}
