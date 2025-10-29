#include<stdio.h>
int main() {
    for(int N=1;N<=9;N++){
        for(int i=1;i<=10;i++){
            printf("%d x %d = %d\n", N,i,N*i);
        }
        printf("\n");
    }
    return 0;
}