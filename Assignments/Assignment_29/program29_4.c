#include<stdio.h>
#include<stdlib.h>

/*
    Accept Array and Fequency of 11

    N = 6

    Element : 85 66 11 80 11 111 

    Output : 2
*/

//////////////////////////////////////////////////
//      
//     Funtion name :    Frequency
//     Description  :    Count of 11 
//     Input        :    Array and its length
//     Output       :    int Count
//     Author       :     Darekar Kalyani Rajendra
//     Date         :    07/12/2026
// 
///////////////////////////////////////////////

int Frequency(int Arr[] , int iLength)
{
    int iCount = 0 ;
    int iCnt = 0 ;
    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] == 11)
        {
           iCount++ ;
        }
    }

    return iCount ;
}

int main()
{
    int iSize = 0 , iCnt = 0  , iRet = 0;
    int *p = NULL ;

    printf("Enter element you want :");
    scanf("%d",&iSize);

    p = (int *)malloc(sizeof(int)*iSize);
    if( NULL == p)
    {
        printf("Unable to allocate the memory");
        return EXIT_FAILURE ;
    }

    printf("Enter %d Element :\n",iSize);
    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        printf("Enter element %d: ",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = Frequency(p, iSize);
    printf("Result is : %d ",iRet);

    free(p);

    return EXIT_SUCCESS;
}