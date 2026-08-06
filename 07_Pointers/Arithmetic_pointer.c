#include<stdio.h>
int main()
{
    int a=10,*ptr;
    char b='A',*q;
    ptr=&a;
    ptr++;
    printf("%d\n",&a);
    printf("%d\n",ptr);
    q=&b;
    printf("%d\n",&b);
    printf("%d\n",++q);
    printf("%d\n",--q);
    printf("%d\n",ptr&&ptr);
    return 0;
}
