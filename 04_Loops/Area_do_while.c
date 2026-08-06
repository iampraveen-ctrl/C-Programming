#include<stdio.h>
int main(){
    int n,i,r,l,b;
    do{
        printf("1.Area of Square\n2.Area of rectangle\n3.Area of triangle\n4.Area of Circle\n5.Exit\n");
        printf("Enter your choice:");
        scanf("%d",&n);
        if(n==1){
            printf("Enter the side of square:");
            scanf("%d",&l);
            printf("Area of Square:%d\n\n",l*l);
        }
        else if(n==2){
            printf("Enter the lenght and breadth of rectangle:");
            scanf("%d %d",&l,&b);
            printf("Area of rectangle:%d\n\n",l*b);
        }
        else if(n==3){
            printf("Enter the base and height of triangle:");
            scanf("%d %d",&l,&b);
            printf("Area of triangle:%f\n\n",0.5*l*b);
        }
        else if(n==4){
            printf("Enter the radius of circle:");
            scanf("%d",&r);
            printf("Area of circle:%f\n\n",3.14*r*r);
        }
    }while(n<5);
}
