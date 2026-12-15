//////////////////////////////////////////////////
//      
//     Funtion name :    Strlen
//     Description  :   return the length of string
//     Input        :    Hello
//     Output       :    5
//     Author       :    Darekar Kalyani Rajendra
//     Date         :    15/12/2026
// 
///////////////////////////////////////////////

#include<stdio.h>
int Strlen(char *str)
{
    int iCnt = 0;
    while(*str != '\0')
    {
        iCnt++;
        str++;
    }
    return iCnt;
}

int main()
{
    int iRet = 0;
    char arr[20];
    printf("Enter string : \n");
    scanf("%[^'\n']s",arr);
    iRet = Strlen(arr);
    printf(" %d\n",iRet);

}