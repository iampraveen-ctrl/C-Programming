//using break
#include<stdio.h>
int main()
{
    int i,n;
    printf("Enter the number:");
    scanf("%d",&n);
    for(i=1;i<=n;i=i+2){
        if(i==15){
            break;
        }
        printf("%d\n",i);
    }
}
