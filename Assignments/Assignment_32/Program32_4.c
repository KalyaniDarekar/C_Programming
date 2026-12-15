//////////////////////////////////////////////////
//      
//     Funtion name :    Maximum
//     Description  :    Display below pattern
//     Input        :    5
//     Output       :    A B C D E 
//     Author       :    Darekar Kalyani Rajendra
//     Date         :    15/12/2026
// 
///////////////////////////////////////////////

#include<stdio.h>
void Display()
{   int i = 0;
    printf("Enter number of elements : \n");
    scanf("%d",&i);
    int iNo = 0;
    char ch = '\0';
      for(iNo = 1,ch = 'A'; iNo<= i;iNo++,ch++)
      {
        printf("%c\t",ch);
      }
                
        printf("\n\n");
}
      

int main()
{
    Display();
    return 0;
}


