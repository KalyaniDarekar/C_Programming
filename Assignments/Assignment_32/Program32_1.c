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

void Display()
{
    static int x = 1 ;

    if( x <= 5 )
    {
        printf("*\t");
        x++ ;
        Display();
    }
}

int main()
{
    Display();
    return 0;
}