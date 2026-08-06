/* a
   ab
   abc
   abcd   */
#include<stdio.h>
int main(){
    int n,i,j;
    char a,b;
    printf("Enter the character:");
    scanf("%c",&a);
    printf("Enter the number of rows:");
    scanf("%d",&n);
    b=a;
    for(i=1;i<=n;i++){
        a=b;
        for(j=1;j<=i;j++){
            printf("%c",a);
            a++;
        }
        printf("\n");
    }
}

