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
void Display(int iNo )
{
    static int x = 1 ;

    if( x <= iNo)
    {
        printf("*\t");
        x++;
        Display(iNo);
    }
}
int main()
{ 
    int iValue = 0;
    printf("Enter Value: \n");
    scanf("%d",&iValue);
    Display(iValue);
    return 0;
}