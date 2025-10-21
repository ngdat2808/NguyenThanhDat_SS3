
#include <stdio.h>

int main() {
    // Khai báo các bi?n ð? lýu ði?m
    float diemToan, diemVan, diemAnh;
    float tongDiem, diemTrungBinh;

    // Yêu c?u ngý?i dùng nh?p ði?m Toán
    printf("Nhap diem Toan: ");
    if (scanf("%f", &diemToan) != 1) {
        printf("Loi nhap lieu. Hay nhap mot so thuc.\n");
        return 1; // Thoát chýõng tr?nh v?i m? l?i
    }

    // Yêu c?u ngý?i dùng nh?p ði?m Vãn
    printf("Nhap diem Van: ");
    if (scanf("%f", &diemVan) != 1) {
        printf("Loi nhap lieu. Hay nhap mot so thuc.\n");
        return 1;
    }

    // Yêu c?u ngý?i dùng nh?p ði?m Anh
    printf("Nhap diem Anh: ");
    if (scanf("%f", &diemAnh) != 1) {
        printf("Loi nhap lieu. Hay nhap mot so thuc.\n");
        return 1;
    }

    // Tính t?ng ði?m
    tongDiem = diemToan + diemVan + diemAnh;

    // Tính ði?m trung b?nh (chia cho 3.0 ð? ð?m b?o phép chia s? th?c)
    diemTrungBinh = tongDiem / 3.0;

    // In k?t qu? ra màn h?nh
    // %.2f ðý?c dùng ð? in s? th?c v?i 2 ch? s? th?p phân
    printf("\n--- Ket qua ---\n");
    printf("Diem Toan: %.2f\n", diemToan);
    printf("Diem Van: %.2f\n", diemVan);
    printf("Diem Anh: %.2f\n", diemAnh);
    printf("Tong diem: %.2f\n", tongDiem);
    printf("Diem trung binh: %.2f\n", diemTrungBinh);

    return 0;
}
