#include<stdio.h>
int main()
{
    int i,n,a[20],j;
    printf("Enter the number of elements:");
    scanf("%d",&n);
    printf("Enter the elements:");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<n-1;i++){
        for(j=i+1;j<n;j++){
            if(a[i]==a[j]){
                printf("Duplicate:%d",a[i]);
            }
        }
    }
}
