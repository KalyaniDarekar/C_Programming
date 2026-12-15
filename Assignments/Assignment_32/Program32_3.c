//////////////////////////////////////////////////
//      
//     Funtion name :    Display
//     Description  :    Display below pattern
//     Input        :    5 
//     Output       :    5 4 3 2 1
//     Author       :    Darekar Kalyani Rajendra
//     Date         :    15/12/2026
// 
///////////////////////////////////////////////

#include<stdio.h>
void Display()
{
   int iCnt = 0 , iNo = 5;
  
    for(iCnt = iNo ; iCnt >0 ; iCnt--)
    {
        printf("%d \t",iCnt);
    } 
}

int main()
{
    Display();
    return 0;
}
