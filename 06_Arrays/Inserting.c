#include<stdio.h>
int main()
{
    int n,i,j,a[20],key;
    printf("Enter the number of elements:");
    scanf("%d",&n);
    printf("Enter the sorted elements:");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("Enter the element to be inserted:");
    scanf("%d",&key);
    for(i=0;i<n;i++){
        if(a[i]<key&&key<a[i+1]){
            a[i+1]=key;
        }
        n++;
    for(i=0;i<n;i++)
        printf("%d",a[i]);
    }
}
