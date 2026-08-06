#include<stdio.h>
int main()
{
    int i,r,c,j,row,col;
    int a[10][10];
    printf("Enter the number of rows and columns:");
    scanf("%d %d",&r,&c);
    printf("Enter the elements:\n");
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
        row=0;
        for(j=0;j<c;j++){
            row+=a[i][j];
        }
        printf("Sum of Row %d:%d\n",i+1,row);
    }
    for(i=0;i<c;i++){
        col=0;
        for(j=0;j<r;j++){
            col+=a[j][i];
        }
        printf("Sum of column %d:%d\n",i+1,col);
    }
    return 0;
}
