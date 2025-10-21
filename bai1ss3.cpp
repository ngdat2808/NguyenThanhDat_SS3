#include <stdio.h>

int main() {
    char name[50]; // Khai báo chu?i ð? lýu tên

    // Yêu c?u ngý?i dùng nh?p tên
    printf("Nhap ten cua ban: ");
    gets(name); // Nh?p chu?i (bao g?m kho?ng tr?ng)

    // Hi?n th? thông báo
    printf("Xin chao %s! Rat vui duoc gap ban!\n", name);

    return 0;
}
