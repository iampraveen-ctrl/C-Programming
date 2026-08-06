/*mirror of 1   1
            10 01
            10101*/
#include<stdio.h>
int main(){
    int i,j,n,k,m;
    printf("Enter the number of rows:");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++){
            if(j<=i){
                if(j%2==0){
                    printf("0");
                }
                else{
                    printf("1");
                }
            }
            else{
                printf(" ");
            }
        }
        for(k=n-1;k>=1;k--){
            if(k<=i){
                if(k%2==0){
                    printf("0");
                }
                else{
                    printf("1");
                }
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
    for(i=n-1;i>=1;i--){
         for(j=1;j<=n;j++){
            if(j<=i){
                if(j%2==0){
                    printf("0");
                }
                else{
                    printf("1");
                }
            }
            else{
                printf(" ");
            }
        }
        for(k=n-1;k>=1;k--){
            if(k<=i){
                if(k%2==0){
                    printf("0");
                }
                else{
                    printf("1");
                }
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
}





