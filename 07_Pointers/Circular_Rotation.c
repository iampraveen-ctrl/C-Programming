#include<stdio.h>
int main()
{
    int n,i,j,k,flag;
    printf("Enter size of the array: ");
    scanf("%d",&n);
    int a[n],b[n];
    printf("Enter first array: ");
    for(i=0;i<n;i++){
        scanf("%d",a+i);
    }
    printf("Enter second array: ");
    for(i=0;i<n;i++){
        scanf("%d",b+i);
    }
    flag=0;
    for(k=0;k<n;k++)
    {
        for(i=0;i<n;i++)
        {
            if(*(a+i)!=*(b+(i+k)%n))
                break;
        }
        if(i==n)
        {
            flag=1;
            break;
        }
    }
    if(flag)
        printf("Circular Rotation");
    else
        printf("Not Circular Rotation");
    return 0;
}
