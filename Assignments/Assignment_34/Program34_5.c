//////////////////////////////////////////////////
//      
//     Funtion name :    Mult
//     Description  :    Print product of number
//     Input        :    5
//     Output       :    120
//     Author       :    Darekar Kalyani Rajendra
//     Date         :    15/12/2026
// 
///////////////////////////////////////////////

#include<stdio.h>

int Mult (int iNo)
{
    static int iprod = 1 ;
    int iRem = 0 ;

    if(iNo > 0)
    {
        iRem = iNo % 10 ;
        iprod = iprod * iRem ;
        iNo = iNo /10 ;

        Mult(iNo);
    }

    return iprod ;
}

int main()
{
    int iValue = 0 ,iRet = 0;
    printf("Enter value : \n");
    scanf("%d",&iValue);
    iRet = Mult(iValue);
    printf(" %d\n",iRet);

}