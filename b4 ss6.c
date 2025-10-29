#include<stdio.h>
int main() {
    int N;
    do{
        printf("Nhap so nguyen duong N tu 1 den 10: ");
        scanf("%d", &N);
        if(N<1 || N > 10){
        printf("Nhap so nguyen duong tu 1 den 10");
        return 1;
        }
    }
    while (N < 1 || N > 10);

    for(int i = 1; i <= 10; i++){
        printf("%d x %d = %d\n", N, i, N*i);
    }
    
    return 0;
}