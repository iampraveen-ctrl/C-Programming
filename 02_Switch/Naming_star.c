#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
    int n,i,r;
    char a[30];
    printf("Enter the Name in capital letters:");
    scanf("%s",a);
    for(r=0;r<7;r++){
    for(i=0;i<strlen(a);i++){
        switch(toupper(a[i]))
        {
        case 'P':
            if(r==0)printf("******   ");
            if(r==1)printf("*     *  ");
            if(r==2)printf("*    *   ");
            if(r==3)printf("*****    ");
            if(r==4)printf("*        ");
            if(r==5)printf("*        ");
            if(r==6)printf("*        ");
            break;
        case 'A':
            if(r==0)printf("   *     ");
            if(r==1)printf("  * *    ");
            if(r==2)printf(" *   *   ");
            if(r==3)printf("*******  ");
            if(r==4)printf("*     *  ");
            if(r==5)printf("*     *  ");
            if(r==6)printf("*     *  ");
            break;
        case 'B':
            if(r==0)printf("*******  ");
            if(r==1)printf("*      * ");
            if(r==2)printf("*     *  ");
            if(r==3)printf("******   ");
            if(r==4)printf("*     *  ");
            if(r==5)printf("*      * ");
            if(r==6)printf("*******  ");
            break;
        case 'C':
            if(r==0)printf("  *****  ");
            if(r==1)printf(" *       ");
            if(r==2)printf("*        ");
            if(r==3)printf("*        ");
            if(r==4)printf("*        ");
            if(r==5)printf(" *       ");
            if(r==6)printf("  *****  ");
            break;
        case 'D':
            if(r==0)printf("*****    ");
            if(r==1)printf("*    *   ");
            if(r==2)printf("*     *  ");
            if(r==3)printf("*     *  ");
            if(r==4)printf("*     *  ");
            if(r==5)printf("*    *   ");
            if(r==6)printf("*****    ");
            break;
        case 'E':
            if(r==0)printf("*******  ");
            if(r==1)printf("*        ");
            if(r==2)printf("*        ");
            if(r==3)printf("*****    ");
            if(r==4)printf("*        ");
            if(r==5)printf("*        ");
            if(r==6)printf("*******  ");
            break;
        case 'F':
            if(r==0)printf("*******  ");
            if(r==1)printf("*        ");
            if(r==2)printf("*        ");
            if(r==3)printf("*****    ");
            if(r==4)printf("*        ");
            if(r==5)printf("*        ");
            if(r==6)printf("*        ");
            break;
        case 'G':
            if(r==0)printf("  *****  ");
            if(r==1)printf(" *       ");
            if(r==2)printf("*        ");
            if(r==3)printf("*  ****  ");
            if(r==4)printf("*     *  ");
            if(r==5)printf(" *    *  ");
            if(r==6)printf("  *****  ");
            break;
        case 'H':
            if(r==0)printf("*     *  ");
            if(r==1)printf("*     *  ");
            if(r==2)printf("*     *  ");
            if(r==3)printf("*******  ");
            if(r==4)printf("*     *  ");
            if(r==5)printf("*     *  ");
            if(r==6)printf("*     *  ");
            break;
        case 'I':
            if(r==0)printf("*******  ");
            if(r==1)printf("   *     ");
            if(r==2)printf("   *     ");
            if(r==3)printf("   *     ");
            if(r==4)printf("   *     ");
            if(r==5)printf("   *     ");
            if(r==6)printf("*******  ");
            break;
        case 'J':
            if(r==0)printf("*******  ");
            if(r==1)printf("    *    ");
            if(r==2)printf("    *    ");
            if(r==3)printf("    *    ");
            if(r==4)printf("    *    ");
            if(r==5)printf("   *     ");
            if(r==6)printf("***      ");
            break;
        case 'K':
            if(r==0)printf("*     *  ");
            if(r==1)printf("*    *   ");
            if(r==2)printf("*   *    ");
            if(r==3)printf("****     ");
            if(r==4)printf("*   *    ");
            if(r==5)printf("*    *   ");
            if(r==6)printf("*     *  ");
            break;
        case 'L':
            if(r==0)printf("*        ");
            if(r==1)printf("*        ");
            if(r==2)printf("*        ");
            if(r==3)printf("*        ");
            if(r==4)printf("*        ");
            if(r==5)printf("*        ");
            if(r==6)printf("*******  ");
            break;
        case 'M':
            if(r==0)printf("*     *  ");
            if(r==1)printf("**   **  ");
            if(r==2)printf("* * * *  ");
            if(r==3)printf("* * * *  ");
            if(r==4)printf("*  *  *  ");
            if(r==5)printf("*     *  ");
            if(r==6)printf("*     *  ");
            break;
        case 'N':
            if(r==0)printf("*     *  ");
            if(r==1)printf("**    *  ");
            if(r==2)printf("* *   *  ");
            if(r==3)printf("*  *  *  ");
            if(r==4)printf("*   * *  ");
            if(r==5)printf("*    **  ");
            if(r==6)printf("*     *  ");
            break;
        case 'O':
            if(r==0)printf(" *****   ");
            if(r==1)printf("*     *  ");
            if(r==2)printf("*     *  ");
            if(r==3)printf("*     *  ");
            if(r==4)printf("*     *  ");
            if(r==5)printf("*     *  ");
            if(r==6)printf(" *****   ");
            break;
        case 'Q':
            if(r==0)printf(" *****   ");
            if(r==1)printf("*     *  ");
            if(r==2)printf("*     *  ");
            if(r==3)printf("*     *  ");
            if(r==4)printf("*   * *  ");
            if(r==5)printf("*    **  ");
            if(r==6)printf(" ******  ");
            break;
        case 'R':
            if(r==0)printf("******   ");
            if(r==1)printf("*     *  ");
            if(r==2)printf("*    *   ");
            if(r==3)printf("*****    ");
            if(r==4)printf("*  *     ");
            if(r==5)printf("*   *    ");
            if(r==6)printf("*    *   ");
            break;
        case 'S':
            if(r==0)printf("  *****  ");
            if(r==1)printf(" *       ");
            if(r==2)printf("*        ");
            if(r==3)printf("*******  ");
            if(r==4)printf("      *  ");
            if(r==5)printf("     *   ");
            if(r==6)printf("*****    ");
            break;
        case 'T':
            if(r==0)printf("*******  ");
            if(r==1)printf("   *     ");
            if(r==2)printf("   *     ");
            if(r==3)printf("   *     ");
            if(r==4)printf("   *     ");
            if(r==5)printf("   *     ");
            if(r==6)printf("   *     ");
            break;
        case 'U':
            if(r==0)printf("*     *  ");
            if(r==1)printf("*     *  ");
            if(r==2)printf("*     *  ");
            if(r==3)printf("*     *  ");
            if(r==4)printf("*     *  ");
            if(r==5)printf("*     *  ");
            if(r==6)printf(" *****   ");
            break;
        case 'V':
            if(r==0)printf("*     *  ");
            if(r==1)printf("*     *  ");
            if(r==2)printf("*     *  ");
            if(r==3)printf("*     *  ");
            if(r==4)printf(" *   *   ");
            if(r==5)printf("  * *    ");
            if(r==6)printf("   *     ");
            break;
        case 'W':
            if(r==0)printf("*     *  ");
            if(r==1)printf("*     *  ");
            if(r==2)printf("*     *  ");
            if(r==3)printf("*  *  *  ");
            if(r==4)printf("* * * *  ");
            if(r==5)printf("* * * *  ");
            if(r==6)printf("**   **  ");
            break;
        case 'X':
            if(r==0)printf("*     *  ");
            if(r==1)printf(" *   *   ");
            if(r==2)printf("  * *    ");
            if(r==3)printf("   *     ");
            if(r==4)printf("  * *    ");
            if(r==5)printf(" *   *   ");
            if(r==6)printf("*     *  ");
            break;
        case 'Y':
            if(r==0)printf("*     *  ");
            if(r==1)printf("*     *  ");
            if(r==2)printf(" *   *   ");
            if(r==3)printf("  * *    ");
            if(r==4)printf("   *     ");
            if(r==5)printf("   *     ");
            if(r==6)printf("   *     ");
            break;
        case 'Z':
            if(r==0)printf("*******  ");
            if(r==1)printf("     *   ");
            if(r==2)printf("    *    ");
            if(r==3)printf("   *     ");
            if(r==4)printf("  *      ");
            if(r==5)printf(" *       ");
            if(r==6)printf("*******  ");
            break;
        case '_':
            if(r==0)printf("      ");
            if(r==1)printf("      ");
            if(r==2)printf("      ");
            if(r==3)printf("      ");
            if(r==4)printf("      ");
            if(r==5)printf("      ");
            if(r==6)printf("      ");
            break;
        default:
            printf("Invalid");
            return 1;
        }
    }
    printf("\n");
}
return 0;
}
