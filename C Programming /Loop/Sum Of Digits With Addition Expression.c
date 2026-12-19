#include<stdio.h>
int main(){
    int x,rem,sum=0,rev=0,rem2;
    scanf("%d",&x);
    while (x!=0){
        rem=x%10;

        sum=sum+rem;

        rev=rev*10+rem;
         x=x/10;
    }

 while (rev!=0){
        rem2=rev%10;
          printf("%d",rem2);
        if (rev/10>0){
            printf("+");
        }
         rev=rev/10;
    }

     printf("=%d",sum);

return 0;
}