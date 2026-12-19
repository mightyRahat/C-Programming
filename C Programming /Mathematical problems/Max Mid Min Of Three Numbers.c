#include<stdio.h>
int main(){
    int x,y,z,min,max,mid;
    scanf("%d%d%d",&x,&y,&z);

    max=(x>y)?((x>z)? x:z):((y>z)? y:z);
    min=(x<y)? ((x<z)? x:z): ((y<z)? y:z);
    mid=(x+y+z)-min-max;
    printf("%d\n%d\n%d",max,mid,min);


return 0;
}