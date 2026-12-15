//////////////////////////////////////////////////
//      
//     Funtion name :    whiteSpaces
//     Description  :   return the white spaces from string
//     Input        :    Hello kal yani 
//     Output       :    2
//     Author       :    Darekar Kalyani Rajendra
//     Date         :    15/12/2026
// 
///////////////////////////////////////////////

#include<stdio.h>
int WhiteSpaces(char *str)
{
    static int iCnt = 0;
  

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCnt ++;
        }
        str++;
        WhiteSpaces(str);
    }

    return iCnt;
}

int main()
{
    int iRet = 0;
    char arr[20];
    printf("Enter string : \n");
    scanf("%[^'\n']s",arr);
    iRet = WhiteSpaces(arr);
    printf(" %d\n",iRet);

}