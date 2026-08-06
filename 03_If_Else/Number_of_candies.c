#include<stdio.h>
int main()
{
    int jar=10;
    int order,k=5;
    printf("Enter the number of order:");
    scanf("%d",&order);
    if(order>jar || order<=0)
    {
        printf("INVALID INPUT");
    }
    else
    {
        jar=jar-order;
        if(jar<=k)
            jar=10;
        printf("NUMBER OF CANDIES SOLD : %d\n",order);
        printf("NUMBER OF CANDIES LEFT : %d",jar);
    }
    return 0;
}
