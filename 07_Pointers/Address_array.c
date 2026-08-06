#include<stdio.h>
int main()
{
    int *p,i;
    int a[]={10,20,30,40,50};
    for(i=0;i<sizeof(a)/sizeof(a[0]);i++){
        printf("%d\n",(a+i));
    }
}
