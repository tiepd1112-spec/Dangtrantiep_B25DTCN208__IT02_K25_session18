#include <stdio.h>

void tinhTong(int *x, int *y, int *kq) {
    *kq = *x + *y;
}

int main() {
    int a = 5;
    int b = 7;
    int ketQua;

    tinhTong(&a, &b, &ketQua);

    printf("Tong hai so la: %d\n", ketQua);

    return 0;
}

