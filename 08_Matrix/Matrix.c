#include<stdio.h>
int main()
{
    int m,n,i,j;
    printf("Enter the number of rows and columns:");
    scanf("%d %d",&m,&n);
    int a[20][30];
    printf("Enter the elements:");
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
    printf("Matrix:");
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    return 0;
}
