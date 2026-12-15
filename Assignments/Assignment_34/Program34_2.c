//////////////////////////////////////////////////
//      
//     Funtion name :    Sum
//     Description  :    Print summation of digits
//     Input        :    879
//     Output       :    24
//     Author       :    Darekar Kalyani Rajendra
//     Date         :    15/12/2026
// 
///////////////////////////////////////////////

#include<stdio.h>
int Sum(int iNo)
{
    static int iSum = 0 ;
    int iRem = 0 ;

    if(iNo > 0)
    {
        iRem = iNo % 10 ;
        iSum = iSum + iRem ;
        iNo = iNo /10 ;
        Sum(iNo);
    }

    return iSum ;
}


int main()
{
    int iValue = 0 ,iRet = 0;
    printf("Enter value : \n");
    scanf("%d",&iValue);
    iRet = Sum(iValue);
    printf(" %d\n",iRet);

}