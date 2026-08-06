#include<stdio.h>
int main(){
    int n,m,i,j,k;
    printf("Enter the number rows at pattern:");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=i;j<n;j++){
            printf(" ");
        }
        for(k=1;k<=i;k++){
            printf("*");
        }
        for(m=i-1;m>=1;m--){
            printf("*");
        }
        printf("\n");
    }
    for(i=n-1;i>=1;i--){
        for(j=i;j<n;j++){
            printf(" ");
        }
        for(k=1;k<=i;k++){
            printf("*");
        }
        for(m=i-1;m>=1;m--){
            printf("*");
        }
        printf("\n");
    }
}
