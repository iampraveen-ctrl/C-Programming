//using return
#include<stdio.h>
void main()
{
    int i,n;
    printf("Enter the number:");
    scanf("%d",&n);
    for(i=1;i<=n;i=i+2){
        if(i==15)
        return;
        printf("%d\n",i);
    }
}

