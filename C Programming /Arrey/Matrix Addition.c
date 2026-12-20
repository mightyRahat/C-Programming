
#include<stdio.h>
int main(){
int n,m;
scanf("%d%d",&n,&m);
int ar1[n][m],ar2[n][m];
for (int i=0;i<n;i++){
    for (int j=0;j<m;j++){
        scanf("%d",&ar1[i][j]);
    }
}
for (int i=0;i<n;i++){
    for (int j=0;j<m;j++){
        scanf("%d",&ar2[i][j]);
    }
}
for (int i=0;i<n;i++){
    for (int j=0;j<m;j++){
       printf("%d ",ar1[i][j]+ar2[i][j]);
    }
    printf("\n");
}
return 0;
}
