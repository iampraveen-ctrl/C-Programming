#include<stdio.h>
int main(){
    int n,b[32],i=0,j;
    printf("Enter the decimal number:");
    scanf("%d",&n);
    while(n>=1){
        b[i]=n%8;
        n/=8;
        i++;
    }
    printf("octal number:");
    for(j=i-1;j>=0;j--){
        printf("%d",b[j]);
    }
}

