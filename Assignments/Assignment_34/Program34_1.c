//////////////////////////////////////////////////
//      
//     Funtion name :    Display
//     Description  :    Display below pattern
//     Input        :    5 
//     Output       :    5 * 4 * 3 * 2 * 1 *
//     Author       :    Darekar Kalyani Rajendra
//     Date         :    15/12/2026
// 
///////////////////////////////////////////////

#include<stdio.h>
void Display(int iNo)
{
   int iCnt = 0;
  
    for(iCnt = iNo ; iCnt >0 ; iCnt--)
    {
        printf("%d \t",iCnt);
         printf("*\t");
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
