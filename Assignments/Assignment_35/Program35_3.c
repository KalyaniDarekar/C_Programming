//////////////////////////////////////////////////
//      
//     Funtion name :    Small
//     Description  :    accept string and count a small character from string 
//     Input        :    KAlyanI
//     Output       :    4
//     Author       :    Darekar Kalyani Rajendra
//     Date         :    15/12/2026
// 
///////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Small(char *str)
{
    static int iCnt = 0;
  

    if(*str != '\0')
    {
        if((*str > 'a' ) && (*str < 'z' ))
        {
            iCnt ++;
        
        }
        
        str++;
        Small(str);
    }

    return iCnt;
}


int main()
{

int  iRet = 0;
char Arr[30];

printf("Enter the String:\n");
scanf("%[^\n]s",&Arr);

iRet = Small(Arr);

printf("Count of Small letter is : %d",iRet);

    return EXIT_SUCCESS;
}