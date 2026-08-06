#include<stdio.h>
#include<string.h>
int main()
{
    int i,j,visit,k,count=0;
    char str1[100],str2[100];
    printf("Enter the String 1 :");
    scanf("%s",str1);
    printf("Enter the String 2 :");
    scanf("%s",str2);
    for(i=0;i<strlen(str2);i++){
        visit=0;
        for(j=0;j<i;j++){
            if (str2[i]==str2[j]){
                visit=1;
                break;
            }
        }
        if(visit==0){
            for(k=0;k<strlen(str1);k++){
                if(str2[i]==str1[k]){
                    count++;
                }
            }
        }
    }
    printf("Occurence of letters: %d",count);
}
