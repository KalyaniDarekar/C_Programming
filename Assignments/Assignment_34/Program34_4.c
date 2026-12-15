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
    static int iFact = 1 ;

    if(iNo > 0)
    {
        iFact = iFact*iNo ;
        iNo--;
        Fact(iNo);
    }

    return iFact ;
    
}

int main()
{
    int iValue = 0 ,iRet = 0;
    printf("Enter value : \n");
    scanf("%d",&iValue);
    iRet = Fact(iValue);
    printf(" %d\n",iRet);

}