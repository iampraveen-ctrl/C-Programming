#include<stdio.h>
int main()
{
    int r,c,i,j;
    int a[20][20];
    printf("Enter the number of rows and columns:\n");
    scanf("%d %d",&r,&c);
    printf("Enter the elements of matrix in 0's and 1's:\n");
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
    int max=0,count,t;
    for(i=0;i<r;i++){
        count=0;
        for(j=0;j<c;j++){
            if(a[i][j]==1){
                count++;
            }
        }
        if(max<count){
            max=count;
            t=i;
        }
    }
    printf("Row: %d",t);
    return 0;
}
