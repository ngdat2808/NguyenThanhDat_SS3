#include <stdio.h>
#include <math.h> // Can thiet cho ham sqrt() va pow()

int main() {
    // Khai bao cac bien cho a, b (so nguyen duong) va S (so thuc)
    int a, b;
    double S;

    // Yeu cau nguoi dung nhap a
    printf("Nhap so nguyen duong a: ");
    if (scanf("%d", &a) != 1 || a <= 0) {
        printf("Loi nhap lieu. a phai la mot so nguyen duong.\n");
        return 1;
    }

    // Yeu cau nguoi dung nhap b
    printf("Nhap so nguyen duong b: ");
    if (scanf("%d", &b) != 1 || b <= 0) {
        printf("Loi nhap lieu. b phai la mot so nguyen duong.\n");
        return 1;
    }

    // --- Tinh toan gia tri cua S ---

    // Tinh phan thu nhat: sqrt(a + sqrt(b + 1))
    double phan1 = sqrt(a + sqrt(b + 1));

    // Tinh phan thu hai: sqrt(b + sqrt(a^2 + b^2))
    double a_double = (double)a;
    double b_double = (double)b;
    
    double can_trong = a_double * a_double + b_double * b_double;
    double phan2 = sqrt(b_double + sqrt(can_trong));

    // Tong S = phan1 + phan2
    S = phan1 + phan2;

    // In ket qua ra man hinh voi do chinh xac cao (vi du: 4 chu so thap phan)
    printf("\n--- Ket qua tinh toan ---\n");
    printf("Gia tri cua a: %d\n", a);
    printf("Gia tri cua b: %d\n", b);
    printf("Gia tri cua bieu thuc S = %.4f\n", S);

    return 0;
}
