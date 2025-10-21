#include <stdio.h>

int main() {
    int n;
    int a, b, c, d; // Các ch? s?
    int nghichDao;

    // Nh?p s? nguyên có 4 ch? s?
    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);

    // Tách t?ng ch? s?
    a = n / 1000;          // Hàng ngh?n
    b = (n / 100) % 10;    // Hàng trãm
    c = (n / 10) % 10;     // Hàng ch?c
    d = n % 10;            // Hàng ðõn v?

    // Ghép l?i thành s? ngh?ch ð?o
    nghichDao = d * 1000 + c * 100 + b * 10 + a;

    // In k?t qu?
    printf("So nghich dao la: %d\n", nghichDao);

    return 0;
}
