//////////////////////////////////////////////////
//      
//     Funtion name :    Display
//     Description  :    Display below pattern
//     Input        :    5
//     Output       :    a b c d e 
//     Author       :    Darekar Kalyani Rajendra
//     Date         :    15/12/2026
// 
///////////////////////////////////////////////

#include<stdio.h>
void Display(int iNo)
{
    static int x = 1 ;
    static char ch = 'a';

    if(x <= iNo)
    {
        printf("%c\t",ch);
        ch++;
        x++;
        Display(iNo);
    }
}
      

int main()
{
    int iValue = 0;
    printf("Enter Value : \n");
    scanf("%d",&iValue);
    Display(iValue);
    return 0;
}


