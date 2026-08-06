#include<stdio.h>
int main()
{
    int in,ex,i;
    printf("Enter the number of Interior walls:");
    scanf("%d",&in);
    printf("Enter the number of Exterior walls:");
    scanf("%d",&ex);
    float w[20],x[20],in_sum=0,cost;
    printf("Enter the Square unit of each interior walls:\n");
    for(i=0;i<in;i++){
        scanf("%f",&w[i]);
        in_sum+=(w[i]*18);
    }
    printf("Enter the Square unit of each Exterior walls:\n");
    for(i=0;i<ex;i++){
        scanf("%f",&x[i]);
        in_sum+=(x[i]*12);
    }
    printf("Total cost: %f INR",in_sum);
    return 0;
}
