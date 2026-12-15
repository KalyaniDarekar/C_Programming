//////////////////////////////////////////////////
//      
//     Funtion name :    Sum
//     Description  :    Print Factorial of number
//     Input        :    5
//     Output       :    120
//     Author       :    Darekar Kalyani Rajendra
//     Date         :    15/12/2026
// 
///////////////////////////////////////////////

#include<stdio.h>
int Fact(int iNo)
{
    int iFact = 1 , iCnt = 0;
    for(iCnt = 1 ; iCnt <= iNo ; iCnt++)
    {
        iFact = iFact * iCnt;
    }
    return iFact;
}

int main()
{
    int iValue = 0 ,iRet = 0;
    printf("Enter value : \n");
    scanf("%d",&iValue);
    iRet = Fact(iValue);
    printf(" %d\n",iRet);

}