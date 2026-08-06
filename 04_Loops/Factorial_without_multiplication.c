#include<stdio.h>
int main()
{
    int n,i,j;
    long long fact,count=1;
    printf("Enter the number:");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        fact=0;
        for(j=1;j<=count;j++){
            fact+=i;
        }
        count=fact;
    }
    printf("Factorial of %d = %lld ",n,fact);
    return 0;
}
