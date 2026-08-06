#include<stdio.h>
int main(){
    int n,a[100],i,j,min1,min2;
    printf("Enter the number of series:");
    scanf("%d",&n);
    printf("Enter the elements:");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    min1=min2=a[0];
    for(i=0;i<n;i++){
        if(a[i]<min1){
                min2=min1;
                min1=a[i];
            }else if(a[i]<min2&&a[i]!=min1){
                min2=a[i];
            }
        }
    printf("2nd min:%d",min2);
    return 0;
}
