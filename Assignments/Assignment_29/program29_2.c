#include<stdio.h>
#include<stdlib.h>
/*
    Accept Array and print Difference of count of even and odd element

    N = 7

    Element : 85 66 3 80 93 88   90

    Output : 1(4-3)
*/

//////////////////////////////////////////////////
//      
//     Funtion name :    Frequency
//     Description  :    Difference between count of even and odd 
//     Input        :    Array and its length
//     Output       :    int Difference
//     Author       :     Darekar Kalyani Rajendra
//     Date         :    07/12/2026
// 
///////////////////////////////////////////////


int Frequency(int Arr[] , int iLength)
{
    int iCnt = 0 , iEven = 0 , iOdd = 0  , iDiff = 0 ;
    for(iCnt =0 ; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iEven ++ ;
        }
        else
        {
            iOdd ++;
        }
    }
    iDiff = iEven - iOdd ;

    return iDiff ;
}

int main()
{

    int iSize = 0 , iRet = 0  , iCnt = 0 ;
    int *p = NULL ;

    printf("Enter number of element you want :\n");
    scanf("%d",&iSize);

    p = (int *)malloc(sizeof(int)*iSize);
    if(NULL == p)
    {
        printf("unable to allocated the memory");
        return EXIT_FAILURE ;
    }

    printf("Enter %d Element :\n",iSize);
    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        printf("Enter element %d: ",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = Frequency(p , iSize);
    printf("Result is : %d", iRet);

    free(p);

    return EXIT_SUCCESS ;
}