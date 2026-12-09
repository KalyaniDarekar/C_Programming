#include<stdio.h>
#include<stdlib.h>

/*
    Accept array and print count of even Number

    N = 6

    Element : 85 66 3 80 93 88

    Output : 3
*/
//////////////////////////////////////////////////
//      
//     Funtion name :    CountEven
//     Description  :    Count Even number in Array
//     Input        :    Array and its length
//     Output       :    int Count of even number
//     Author       :    Darekar Kalyani Rajendra
//     Date         :    07/12/2026
// 
///////////////////////////////////////////////


int CountEven(int Arr[] , int iLength )
{
    int iCnt = 0, iCount = 0 ;
    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iCount++ ;
        }
    }
    return iCount ;
}

int main()
{
    int iSize = 0 , iRet = 0 , iCnt = 0;
    int *p = NULL ;

    printf("Enter number of element you want :\n");
    scanf("%d",&iSize);

    p = (int *)malloc(sizeof(int)*iSize);
    if( NULL == p)
    {
        printf("Unable to allocated memory");
        return -1 ;
    }

    printf("Enter %d element :\n",iSize);
    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        printf("Enter element %d : ", iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = CountEven(p, iSize);
    printf("Result is %d",iRet);

    free(p);

    return EXIT_SUCCESS ;
}