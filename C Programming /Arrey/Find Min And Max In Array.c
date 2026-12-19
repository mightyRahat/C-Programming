#include<stdio.h>

int main()
{
    int n, sum=0,i,min,max;

    scanf("%d",&n);
    int arr[n];

    for (int i=0;i<n;i++){
        scanf("%d",&arr[i]);
        if (i==0){
            min=arr[i];
            max=arr[i];
        }
        if (arr[i]>max){
            max=arr[i];
        }
        if(arr[i]<min){
            min=arr[i];
        }
    }
     printf("Min Value = %d\n", min);
    printf("Max Value = %d", max);


    return 0;


}