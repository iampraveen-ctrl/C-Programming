/* 1
   23
   456
   78910*/
#include<stdio.h>
int main(){
    int n,i,j,m=1;
    printf("Enter the number of rows:");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++,m++){
            printf("%d",m);
        }
        printf("\n");
    }
}

