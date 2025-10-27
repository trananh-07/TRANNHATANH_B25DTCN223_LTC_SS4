#include <stdio.h>

int main() {
    int chiSoCu, chiSoMoi;
    int soDien;
    float tien;

    printf("Nhap chi so cu: ");
    scanf("%d", &chiSoCu);

    printf("Nhap chi so moi: ");
    scanf("%d", &chiSoMoi);

    if (chiSoMoi < chiSoCu) {
        printf("Loi: Chi so moi phai lon hon chi so cu!\n");
        return 0;
    }

    soDien = chiSoMoi - chiSoCu;

    if (soDien < 50)
        tien = soDien * 10000;
    else if (soDien < 100)
        tien = soDien * 15000;
    else if (soDien < 150)
        tien = soDien * 20000;
    else if (soDien < 200)
        tien = soDien * 25000;
    else
        tien = soDien * 30000;

    printf("So dien tieu thu: %d kWh\n", soDien);
    printf("Tien dien phai tra: %.0f VND\n", tien);

    return 0;
}

