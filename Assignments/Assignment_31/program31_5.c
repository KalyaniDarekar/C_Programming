#include<stdio.h>
#include<stdlib.h>

/*
    Accept Array and retuen Summation of each elemet in array
    N = 6 

    Element : 8225  665 3   76  953 858 

    Output :  17    17  3   13  17  21

*/

//////////////////////////////////////////////////
//      
//     Funtion name :    DigitSum
//     Description  :    Summation of each elemet in array
//     Input        :    Array and its Length 
//     Output       :    Dispaly sum
//     Author       :     Darekar Kalyani Rajendra
//     Date         :    09/12/2026
// 
///////////////////////////////////////////////

void DigitSum(int Arr[], int iLength )
{
    int iCnt = 0 ;
    int iSum = 0  , iRem = 0;

    for(iCnt = 0 ;iCnt < iLength ; iCnt++)
    {
        iSum = 0 ;

        while (Arr[iCnt] > 0)
        {
            iRem = Arr[iCnt] % 10 ;
            iSum = iSum +iRem ;
            Arr[iCnt] = Arr[iCnt]/10 ;
        }

        printf("%d\t",iSum);
        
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

    DigitSum(p,iSize);

    free(p);

    return EXIT_SUCCESS;
}