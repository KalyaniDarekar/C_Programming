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
int  Mult(int iNo)
{
     int iDigit = 0 , iSum = 1;
    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum * iDigit;
        iNo = iNo / 10;
    }
    return iSum;
}
int main()
{
    int iValue = 0 ,iRet = 0;
    printf("Enter value : \n");
    scanf("%d",&iValue);
    iRet = Mult(iValue);
    printf(" %d\n",iRet);

}