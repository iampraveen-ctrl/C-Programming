#include<stdio.h>

int main()
{
    int n,i,sum=0,total;

    printf("Enter size: ");
    scanf("%d",&n);

    int a[n];

    printf("Enter elements: ");

    for(i=0;i<n;i++)
    {
        scanf("%d",a+i);
        sum+=*(a+i);
    }

    total=(n+1)*(n+2)/2;

    printf("Missing Number=%d",total-sum);

    return 0;
}
