#include<stdio.h>
int main(){



int h,m,d,tm,fh,fm;


scanf("%d%d%d",&h,&m,&d);

tm =h*60+m+d;
fh =(tm/60)%24;
fm =tm%60;

printf("%02d:%02d\n\n",fh,fm);





return 0;
}
