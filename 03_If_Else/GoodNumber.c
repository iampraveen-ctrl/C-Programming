#include<stdio.h>
int main()
{
    int n,i,rev=0,t;
    printf("Enter the number: ");
    scanf("%d",&n);
    t=n;
    while(t>0){
        rev+=t%10;
        t/=10;
    }
    if(n%rev==0){
        printf("Good number");
    }
    else{
        printf("Bad number");
    }
    return 0;
}
