#include<stdio.h>
int main() {
    int N;
    printf("Nhap so nguyen N: ");
    scanf("%d", &N);
    if(N<1){
        printf("Nhap so nguyen duong: ");
        return 1;
    }
    int sum = 0;
    for(int i=2; i<=N; i++){
        sum +=i;
    }
    printf("Tong cac so tu 1 den %d la: %d", N,sum);
    return 0;
}