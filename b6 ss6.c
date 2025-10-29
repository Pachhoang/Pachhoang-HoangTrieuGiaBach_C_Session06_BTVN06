#include<stdio.h>
int main() {
    float a, b;
    int choice;
    printf("Nhap so a: ");
    scanf("%f", &a);
    printf("Nhap so b:");
    scanf("%f", &b);
    do {
        printf("Menu \n");
        printf("1. Tong 2 so \n");
        printf("2. Hieu 2 so \n");
        printf("3. Tich 2 so \n");
        printf("4. Thuong 2 so \n");
        printf("5. Thoat\n");
        printf("Lua chon cua ban(1-5): ");
        scanf("%d", &choice);

        switch(choice){
            case 1:
                printf("Tong hai so la: %.2f\n",a+b);
                break;
            case 2:
                printf("Hieu hai so la: %.2f\n",a-b);
                break;
            case 3:
                printf("Tich hai so la: %.2f\n",a*b);
                break;
            case 4:
                printf("Thuong hai so la: %.2f\n",a/b);
                break;
            case 5:
                printf("Ket thuc\n");
                break;
            default:
                printf("Khong hop le vui long nhap so tu 1 den 5\n");
                break;


    } 
} 
while(choice != 5);

    return 0;
}