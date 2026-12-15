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
    static int iCount = 0 ;

    if(*str != '\0')
    {
        iCount++ ;
        str++ ;
        Strlen(str);
    }

    return iCount ;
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