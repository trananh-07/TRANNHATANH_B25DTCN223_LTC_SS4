#include <stdio.h>

int main() {
    int a, b, c;

    // Nhap 3 canh cua tam giac
    printf("Nhap vao 3 so nguyen a, b, c: ");
    scanf("%d %d %d", &a, &b, &c);

    // Kiem tra dieu kien tao thanh tam giac
    if (a > 0 && b > 0 && c > 0 &&
        a + b > c && a + c > b && b + c > a) {
        printf("La 3 canh tam giac");
    } else {
        printf("Khong phai 3 canh tam giac");
    }

    return 0;
}

