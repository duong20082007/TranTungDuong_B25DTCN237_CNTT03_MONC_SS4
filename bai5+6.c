#include <stdio.h>

int main() {
    int chisocu, chisomoi;
    int sodien;
    long tien;  

    printf("Nhap chi so cu : ");
    scanf("%d", &chisocu);
    printf("Nhap chi so moi : ");
    scanf("%d", &chisomoi);

    sodien = chisomoi - chisocu;

    if (sodien < 0) {
        printf("Loi: Chi so moi phai lon hon chi so cu!\n");
        return 0;
    }

    if (sodien < 50)
        tien = sodien * 10000;
    else if (sodien < 100)
        tien = sodien * 15000;
    else if (sodien < 150)
        tien = sodien * 20000;
    else if (sodien < 200)
        tien = sodien * 25000;
    else
        tien = sodien * 30000;

    printf("So dien tieu thu: %d\n", sodien);
    printf("Tien dien phai tra: %ld\n", tien);

    return 0;
}

