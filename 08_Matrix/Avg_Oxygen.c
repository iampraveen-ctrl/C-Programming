#include<stdio.h>
int main()
{
    int oxy[3][3];
    int avg[3];
    int i,j,max=0,sum;
    printf("Enter the oxygen level:");
    for(i=0;i<3;i++)
    {
        sum=0;
        for(j=0;j<3;j++)
        {
            scanf("%d",&oxy[i][j]);
            if(oxy[i][j]<1 || oxy[i][j]>100)
            {
                printf("INVALID INPUT");
                return 0;
            }
            sum+=oxy[i][j];
        }
        avg[i]=(sum+1)/3;
        if(avg[i]>max)
            max=avg[i];
    }
    if(max<70)
    {
        printf("All trainees are unfit");
        return 0;
    }
    for(i=0;i<3;i++)
    {
        if(avg[i]==max)
            printf("Trainee Number : %d\n",i+1);
    }
    return 0;
}
