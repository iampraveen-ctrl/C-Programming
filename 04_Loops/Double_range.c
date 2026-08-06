#include<stdio.h>
int main()
{
    int i,j;
    for(i=1,j=100;i<=j,j>=i;i++,j--){
        printf("%d %d\n",i,j);
    }
}

