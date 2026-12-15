//////////////////////////////////////////////////
//      
//     Funtion name :    Display
//     Description  :    Display below pattern
//     Input        :    5
//     Output       :    A B C D E 
//     Author       :    Darekar Kalyani Rajendra
//     Date         :    15/12/2026
// 
///////////////////////////////////////////////

#include<stdio.h>
void Display(int iNo)
{
    static int x = 1 ;
    static char ch = 'A';
    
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
    printf("Enter value : \n");
    scanf("%d",&iValue);
    Display(iValue);
    return 0;
}


