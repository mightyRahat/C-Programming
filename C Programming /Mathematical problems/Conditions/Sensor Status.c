#include<stdio.h>
int main(){

int T,P,B,a,b,c;

scanf("%d%d%d",&T,&P,&B);

if (T>=20 && T<=40 && P>=50 && P<=90){
    printf("Normal: 1\n");
}
else{

    printf("Normal: 0\n");
}

if ((T<20 || T<40) && (B>0 || B<0)) {
    printf("Warning: 1\n");
}
else {
    printf("Warning: 0\n");
}

if (P<50 && B<=30 && T==25) {

    printf("Ready: 1\n");

}
else {
    printf("Ready: 0");
}


return 0;
}
