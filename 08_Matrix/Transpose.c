#include<stdio.h>
int main()
{
    int r,c,i,j;
    printf("Enter the number of rows and columns:");
    scanf("%d %d",&r,&c);
    if(r!=c){
        printf("Invalid rows and column");
        return 0;
    }
    int a[10][10],b[10][10];
    printf("Enter the elements:");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&a[i][j]);
        }
    }
    printf("Matrix:\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            if(i==j){
                b[i][j]=a[i][j];
            }
            else{
                b[i][j]=a[j][i];
            }
        }
    }
    printf("Matrix:\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",b[i][j]);
        }
        printf("\n");
    }
    return 0;
}
