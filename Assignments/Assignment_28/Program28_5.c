#include<stdio.h>
#include<stdlib.h>
/*
    Accept n number from user and Display all elements which are divisible by 11

    N = 6 

    Element : 85 66 3 33 55 88

    Output : 4
*/

//////////////////////////////////////////////////
//      
//     Funtion name :    Display
//     Description  :    Display all elements which are divisible by 11
//     Input        :    Array and its length
//     Output       :    Display
//     Author       :    Darekar Kalyani Rajendra
//     Date         :    05/12/2026
// 
///////////////////////////////////////////////

void Display(int Arr[] , int iLength)
{
    int iCnt = 0 ;
    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] % 11 == 0)
        {
            printf("%d\t",Arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0 , iCnt = 0 ;
    int *p = NULL;

    printf("Enter number of element :\n");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocated memory");
        return -1 ;
    }

    printf("Enter %d Elemnet : \n",iSize);
    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        printf("Enter element %d : ",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    Display(p , iSize);

    free(p);

    return EXIT_SUCCESS ;
}