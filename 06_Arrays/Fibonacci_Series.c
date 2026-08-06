#include<stdio.h>
int main(){
    int n,a[100],i,c=0,b=1,d;
    printf("Enter the number of series:");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        a[i]=c;
        d=c;
        c=b;
        b=d+b;
        printf("%d",a[i]);
    }
}
