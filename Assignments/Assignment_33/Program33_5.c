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
void Display(int i)
{
  
    int iNo = 0;
    char ch = '\0';
      for(iNo = 1,ch = 'a'; iNo<= i;iNo++,ch++)
      {
        printf("%c\t",ch);
      }
                
        printf("\n\n");
}
      

int main()
{
    int iValue = 0;
    printf("Enter Value : \n");
    scanf("%d",&iValue);
    Display(iValue);
    return 0;
}


