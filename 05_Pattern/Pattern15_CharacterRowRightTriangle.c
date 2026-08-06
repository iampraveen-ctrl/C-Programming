/* A
   BB
   CCC
   DDDD   */
#include<stdio.h>
int main(){
    int n,i,j;
    char a;
    printf("Enter the character:");
    scanf("%c",&a);
    printf("Enter the number of rows:");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            printf("%c",a);
        }
        a=a+1;
        printf("\n");
    }
}
