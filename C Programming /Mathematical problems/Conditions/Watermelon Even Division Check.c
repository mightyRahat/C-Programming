#include<stdio.h>
int main(){
int w;
scanf("%d",&w);
if (w>2 && w<=100  && w%2==0){
    printf("yes\n");
} else {
    printf("No\n");
}

return 0;
}