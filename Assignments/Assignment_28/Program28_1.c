#include<stdio.h>
#include<stdlib.h>
/*
    Accept n number from user and return difference between summation of even number 
    and summation of odd numbers

    N = 4 

    Element : 85 66 3 80 93 88

    Output : 53 (234 - 181)

*/

///////////////////////////////////////////////////
//      
//     Funtion name :    Difference
//     Description  :    DIfference between summation of even number and summation of odd numbers
//     Input        :    Array and its length
//     Output       :    Interger
//     Author       :    Darekar Kalyani Rajendra
//     Date         :    05/12/2026
// 
///////////////////////////////////////////////


int Difference ( int Arr[] , int iLength)
{
    int iCnt = 0 , iSumEven = 0 ,iSumOdd = 0 , iDiff = 0 ;

    for(iCnt = 0 ; iCnt < iLength ; iCnt ++)
    {
        if(Arr[iCnt] %2 == 0 )
        {
            iSumEven = iSumEven + Arr[iCnt] ;
        }
        else
        {
            iSumOdd = iSumOdd + Arr[iCnt] ;
        }
    }
    iDiff = iSumEven - iSumOdd ;

    return iDiff ;
}
int main()
{
    int iSize = 0 , iRet = 0 , iCnt = 0;
    int *p = NULL ;

    printf("Enter number of element :");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize *sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1 ;
    }

    for(iCnt = 0 ; iCnt < iSize ; iCnt ++)
    {
        printf("Enter Element : %d\n",iCnt + 1);
        scanf("%d",&p[iCnt]);
    }

    iRet = Difference(p , iSize);
    printf("Result is : %d",iRet);

    free(p);

    return EXIT_SUCCESS ;
}