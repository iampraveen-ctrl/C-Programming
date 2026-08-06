/*      1
       1 1
      1 2 1
     1 3 3 1   */
#include<stdio.h>
int main(){
    int n,i,j,k,c;
    printf("Enter the number of rows:");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        c=1;
        for(k=i;k<n;k++){
            printf(" ");
        }
        for(j=0;j<=i;j++){
            printf("%d",c);
            c=c*(i-j)/(j+1);
            printf(" ");
        }
        printf("\n");
    }
    return 0;
}

