#include<stdio.h>
#include<stdlib.h>

/*
    Accept Array and Display three digit number among them

    N = 6 

    Element : 8225  665 3   76  953 858 

    Output :  665   953    858

*/

//////////////////////////////////////////////////
//      
//     Funtion name :    Digits
//     Description  :    Display three digit number among them
//     Input        :    Array and its Length 
//     Output       :    Dispaly
//     Author       :     Darekar Kalyani Rajendra
//     Date         :    09/12/2026
// 
///////////////////////////////////////////////

void Digits( int Arr[] , int iLength)
{
    int iCnt = 0 ;
    int iCount = 0 ;
    int iNo = 0 ;

    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        iCount = 0 ;
        iNo = Arr[iCnt];
        
        while (Arr[iCnt] > 0)
        {
            iCount ++;
            Arr[iCnt] = Arr[iCnt]/10 ;
        }

        if(iCount == 3)
        {
            printf("%d\t", iNo);
        }
        
    }
}
int main()
{
    int *p = NULL;
    int iSize = 0, iCnt = 0;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    p = (int*)malloc(iSize * sizeof(int));
    if(NULL == p)
    {
        printf("Error : Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d :",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    Digits(p,iSize);

    free(p);

    return EXIT_SUCCESS;
}