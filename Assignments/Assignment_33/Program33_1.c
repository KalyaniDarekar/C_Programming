//////////////////////////////////////////////////
//      
//     Funtion name :    Display
//     Description  :    Display below pattern
//     Input        :    5 
//     Output       :    * * * * *
//     Author       :    Darekar Kalyani Rajendra
//     Date         :    09/12/2026
// 
///////////////////////////////////////////////

#include<stdio.h>
void Display(int iNo)
{
   int iCnt = 0 ;
    for(iCnt = 1 ; iCnt <= iNo ; iCnt++)
    {
        printf("*\t");
    } 
}

int main()
{ 
    int iValue = 0;
    printf("Enter number of elements : \n");
    scanf("%d",&iValue);
    Display(iValue);
    return 0;
}