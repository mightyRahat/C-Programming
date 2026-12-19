#include<stdio.h>
int main(){
    int x,y,z;
    scanf("%d",&y);
    int arr[y];

    for (int i=0;i<=y;i++){

    scanf("%d",&arr[i]);
    }

    printf("Enter what number you want to see:");
    scanf("%d",&z);

    printf("%d",arr[z]);




return 0;
}