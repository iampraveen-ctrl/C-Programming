/* nth term in series*/
#include<stdio.h>
int main(){
    int n,i,j=0,k=0,m,N;
    printf("Enter the number of elements:");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        if(i%2==1){
            j+=7;
        }
        else{
            m+=6;
        }
    }

    printf("The %d is: %d",n,n%2==1?j:m);

    }

