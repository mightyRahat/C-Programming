#include<stdio.h>
int main(){
    int n,max,min;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++){
        if(i==0){
            max=arr[i];
            min=arr[i];
        }
        if(max<arr[i]){
            max=arr[i];
        }
        if(min>arr[i]){
            min=arr[i];
        }
    }
    for(int i=0;i<n;i++){
        printf("%d ",max);
        int nextmax=min;
        for(int j=0;j<n;j++){
            if(arr[j]<max && arr[j]>nextmax){
                nextmax=arr[j];
            }
        }
        max=nextmax;
    }
    return 0;
}