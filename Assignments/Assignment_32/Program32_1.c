//////////////////////////////////////////////////
//      
//     Funtion name :    Maximum
//     Description  :    Display below pattern
//     Input        :    5 
//     Output       :    * * * * *
//     Author       :    Darekar Kalyani Rajendra
//     Date         :    09/12/2026
// 
///////////////////////////////////////////////

#include<stdio.h>
void Display()
{
   int iCnt = 0 , iNo = 0 ;
    printf("Enter number of elements : \n");
    scanf("%d",&iNo);
    for(iCnt = 1 ; iCnt <= iNo ; iCnt++)
    {
        printf("*\t");
    } 
}

int main()
{
    Display();
    return 0;
}