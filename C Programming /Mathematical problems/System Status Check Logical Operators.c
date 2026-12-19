#include <stdio.h>
int main() {
    int T,P,B,normal,warning,ready;
    scanf("%d%d%d",&T,&P,&B);
    normal=(T>=20 && T<=40) && (P>=50 && P<=90);
    warning=(T>40 || T<20) && (B!=0);
    ready=(P>=50) && (B>=30 || T==25);
    printf("Normal: %d\n",normal);
    printf("Warning: %d\n",warning);
    printf("Ready: %d",ready);












    return 0;
}