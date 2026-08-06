#include<stdio.h>
int main(){
    int n,a[100],i,j,t;
    printf("Enter the number of series:");
    scanf("%d",&n);
    printf("Enter the elements:");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<n-1;i++){
        for(j=i+1;j<n;j++){
            if(a[i]<a[j]){
                t=a[i];
                a[i]=a[j];
                a[j]=t;
            }
        }
    }
    printf("Descending:");
    for(i=0;i<n;i++){
        printf("%d",a[i]);
    }
    return 0;
}
