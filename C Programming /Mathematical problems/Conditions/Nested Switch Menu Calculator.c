#include<stdio.h>
#include<math.h>
int main(){
    float x,y;
    scanf("%f%f",&x,&y);
    int a;
    scanf("%d",&a);
    switch (a){
        case 1: printf("Add: %f",x+y);
        break;
        case 2: printf("Div: %f",x-y);
        break;
        case 3: printf("Mul: %f",x*y);
        break;
        case 4: switch ((int)x==0 || (int)y==0){
            case 1: printf("zero is not ");
            break;
            case 0:
            int b; scanf("%d",&b);
            switch (b){
                case 1: printf("Quaint: %f",(int)(x/y));
                break;
                case 2: printf("Remainder: %d",(int)(x)%(int)(y));
            }
        }
    }
    return 0;
}