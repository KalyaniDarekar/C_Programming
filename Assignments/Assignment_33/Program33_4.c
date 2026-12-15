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
void Display(int i)
{  
    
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
     int iValue = 0;
    printf("Enter value : \n");
    scanf("%d",&iValue);
    Display(iValue);
    return 0;
}


