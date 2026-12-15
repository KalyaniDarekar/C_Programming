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
    static int x = 1 ;

    if( x <= iNo)
    {
        printf("%d\t",x);
        x++;
        Display(iNo);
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
