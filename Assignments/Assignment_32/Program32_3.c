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
    static int x = 5 ;

    if(x >= 1)
    {
        printf("%d\t",x);
        x--;
        Display();
    }
}
int main()
{
    Display();
    return 0;
}
