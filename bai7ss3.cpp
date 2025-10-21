#include <stdio.h>

int main() {
    int n;
    int a, b, c, d; // Các ch? s?
    int tong;

    // Nh?p s? nguyên 4 ch? s?
    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);

    // Tách các ch? s?
    a = n / 1000;          // Hàng ngh?n
    b = (n / 100) % 10;    // Hàng trãm
    c = (n / 10) % 10;     // Hàng ch?c
    d = n % 10;            // Hàng ðõn v?

    // Tính t?ng
    tong = a + b + c + d;

    // In k?t qu?
    printf("Tong cac chu so la: %d\n", tong);

    return 0;
}
