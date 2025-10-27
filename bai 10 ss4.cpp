#include <stdio.h>

int main() {
    int a, b, c, temp;

    // Nhap 3 so nguyen
    printf("Nhap a: ");
    scanf("%d", &a);
    printf("Nhap b: ");
    scanf("%d", &b);
    printf("Nhap c: ");
    scanf("%d", &c);

    // Sap xep tang dan
    if (a > b) {
        temp = a;
        a = b;
        b = temp;
    }
    if (a > c) {
        temp = a;
        a = c;
        c = temp;
    }
    if (b > c) {
        temp = b;
        b = c;
        c = temp;
    }

    // In ket qua
    printf("Thu tu tang dan: %d %d %d", a, b, c);

    return 0;
}

