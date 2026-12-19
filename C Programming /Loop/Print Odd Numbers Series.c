#include<stdio.h>

int main(){
    int i,n, odd=1;
    scanf("%d", &n);
    for(i=1; i<=n; i++){
        printf("%d, ", odd);
        odd = odd+2;
    }
}