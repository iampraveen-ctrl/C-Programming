/*pattern of    *
               * *
              *   *
               * *
                *                               */
#include<stdio.h>
int main()
{
    int i,j,k,m,n;
    printf("Enter the number of rows:");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=i;j<n;j++){
            printf(" ");
        }
        for(k=1;k<=i;k++){
            if(k==1){
                printf("*");
            }else{
                printf(" ");
            }
        }
        for(m=i-1;m>=1;m--){
            if(m==1){
                printf("*");
            }else{
                printf(" ");
            }
        }
        printf("\n");
    }
    for(i=n-1;i>=1;i--){
        for(j=i;j<n;j++){
            printf(" ");
        }
        for(k=1;k<=i;k++){
            if(k==1){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        for(m=i-1;m>=1;m--){
            if(m==1){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
}
