#include<stdio.h>
int main()
{
    int i,n,k,a[20],j,m,b[20],c[100];
    printf("Enter the number of elements in first array:");
    scanf("%d",&n);
    printf("Enter the elements of first array:");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("Enter the number of elements in second array:");
    scanf("%d",&m);
    printf("Enter the elements of second array:");
    for(i=0;i<m;i++){
        scanf("%d",&b[i]);
    }
    i=j=k=0;
    while(i<n&&j<m){
        if(a[i]<b[j]){
            c[k++]=a[i++];
        }else{
            c[k++]=b[j++];
        }
    }
    while(i<n){
        c[k++]=a[i++];
    }
    while(j<m){
        c[k++]=b[j++];
    }
    for(i=0;i<k;i++){
        printf("%d",c[i]);
    }
}
