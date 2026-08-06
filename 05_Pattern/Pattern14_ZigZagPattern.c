/* pattern of 1
                2
                  3
                  1
                2
              3
              1
                2
                  3         */

#include<stdio.h>
int main(){
    int n,m,i,j,k,e;
    printf("Enter the number of rows:");
    scanf("%d",&n);
    printf("Enter the number of elements:");
    scanf("%d",&e);
    for(i=1;i<=n;i++){
        for(j=1;j<=e;j++){
                printf("%d",i);
            }
        printf("\n");
    }
    }

