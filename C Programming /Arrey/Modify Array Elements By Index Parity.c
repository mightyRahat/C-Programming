#include <stdio.h>

int main()
{
int n,k,a;
scanf("%d%d",&n,&k);
int arr[n];
for (int i=0;i<n;i++){
        scanf("%d",&arr[i]);
        if (i%2==0){
            a=arr[i]+k;
        }
        else{
            a=arr[i]-k;
        }
        printf("%d ",a);
}

return 0;
}