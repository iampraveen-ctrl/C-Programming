#include<stdio.h>
int main()
{
    int i,a[10],n,t,count;
    printf("Enter the number of elements:");
    scanf("%d",&n);
    printf("Enter the elements:");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    t=a[0];
    count=1;
    for(i=0;i<n;i++){
        if(t<a[i]){
            count++;
            t=a[i];
        }
    }
    printf("occurence:%d",count);
    return 0;
}
