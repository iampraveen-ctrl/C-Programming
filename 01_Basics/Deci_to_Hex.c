#include<stdio.h>
int main(){
    int n,i=0,j,c;
    char b[32];
    printf("Enter the decimal number:");
    scanf("%d",&n);
    while(n>=1){
        c=n%16;
        if(c>9){
        b[i]=c+55;
        }
        else{
        b[i]=c;}
        n/=16;
        i++;
    }
    printf("Hexadecimal number:");
    for(j=i-1;j>=0;j--){
        printf("%c",b[j]);
    }
}

