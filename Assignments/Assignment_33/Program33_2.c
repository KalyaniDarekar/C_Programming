/////////////////////////////////////////////////
//      
//     Funtion name :    Display
//     Description  :    Display below pattern
//     Input        :    5 
//     Output       :    1 2 3 4 5
//     Author       :    Darekar Kalyani Rajendra
//     Date         :    15/12/2026
// 
///////////////////////////////////////////////

#include<stdio.h>
void Display(int iNo)
{
   int iCnt = 0  ;
    
    for(iCnt = 1 ; iCnt <=iNo ; iCnt++)
    {
        printf("%d \t",iCnt);
    } 
}

int main()
{
int iValue = 0;
printf("Enter value :\n");
scanf("%d",&iValue);
    Display(iValue);
    return 0;
}
