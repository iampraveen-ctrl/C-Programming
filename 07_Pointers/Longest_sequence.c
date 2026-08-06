#include<stdio.h>

int main()
{
    int n,i,max=1,count=1;

    printf("Enter size: ");
    scanf("%d",&n);

    int a[n];

    printf("Enter elements: ");

    for(i=0;i<n;i++)
        scanf("%d",a+i);

    for(i=1;i<n;i++)
    {
        if(*(a+i)>*(a+i-1))
            count++;
        else
            count=1;

        if(count>max)
            max=count;
    }

    printf("Length=%d",max);

    return 0;
}
