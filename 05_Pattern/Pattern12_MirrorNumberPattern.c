/* pattern of 1   1
              12 21
              12321             */
#include<stdio.h>
int main(){
    int i,j,n,k,m;
    printf("Enter the number of rows:");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++){
            if(j<=i){
            printf("%d",j);
            }
            else{
                printf(" ");
            }
        }
        for(k=n-1;k>=1;k--){
            if(k<=i){
                printf("%d",k);
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
}




