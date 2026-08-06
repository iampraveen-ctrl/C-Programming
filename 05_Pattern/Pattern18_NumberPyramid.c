/*      1
       232
      34543
     4567654   */
#include<stdio.h>
int main(){
    int n,i,j,m,k,l;
    printf("Enter the number of rows:");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(k=i;k<n;k++){
            printf(" ");
        }
        for(j=1,m=i;j<=i;j++,m++){
            printf("%d",m);
        }
        for(l=(i*2)-2;l>=i;l--){
            printf("%d",l);
        }
        printf("\n");
    }
}
