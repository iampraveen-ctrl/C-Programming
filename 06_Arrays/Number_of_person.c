#include<stdio.h>
int main(){
    int t,e[10],l[10],i,j;
    printf("Enter the time:");
    scanf("%d",&t);
    printf("Enter the number of people enters at the party every hour:\n");
    for(i=0;i<t;i++){
        scanf("%d",&e[i]);
    }
    printf("Enter the number of leaving the party every hour:\n");
    for(i=0;i<t;i++){
        scanf("%d",&l[i]);
    }
    int count=0,in_ship=0;
    for(i=0;i<t;i++){
        in_ship+=e[i]-l[i];
        if(count<in_ship){
            count=in_ship;
        }
    }
    printf("No. of person in ship:%d",count);
    return 0;
}
