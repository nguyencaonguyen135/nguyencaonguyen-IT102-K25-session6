#include <stdio.h>
int main(){
    float a, b, ketqua;
    int chon;

    printf("Nhap so thu nhat: ");
    scanf("%f", &a);
    printf("\nNhap so thu hai: ");
    scanf("%f", &b);

    do {
        printf("\n--- MENU ---\n");
        printf("\n1. Tong 2 so");
        printf("\n2. Hieu 2 so");
        printf("\n3. Tich 2 so");
        printf("\n4. Thuong 2 so");
        printf("\n5. Thoat");
        printf("\nLua chon cua ban: ");
        scanf("%d", &chon);

        switch (chon){
            case 1:
                ketqua = a + b;
                printf("\nTong = %.2f", ketqua);
                break;
            case 2:
                ketqua = a - b;
                printf("\nHieu = %.2f", ketqua);
                break;
            case 3:
                ketqua = a * b;
                printf("\nTich = %.2f", ketqua);
                break;
            case 4:
                if (b == 0)
                    printf("\nLoi: Khong the chia cho 0");
                else{
                    ketqua = a / b;
                    printf("\nThuong = %.2f", ketqua);
                }
                break;
            case 5:
                printf("\nThoat");
                break;
            default:
                printf("\nLua chon khong hop le! Vui long nhap lai");
        }

    } while (chon != 5);

    return 0;
}


