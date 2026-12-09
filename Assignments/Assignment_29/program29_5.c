#include<stdio.h>
#include<stdlib.h>
/*
    Accept Array and Fequency of number

    N = 6
    iValue = 66

    Element : 85 66 11 66 11 111 

    Output : 2
*/

//////////////////////////////////////////////////
//      
//     Funtion name :    Frequency
//     Description  :    Frequency of specific number
//     Input        :    Array and its length and Number
//     Output       :    int iCount
//     Author       :     Darekar Kalyani Rajendra
//     Date         :    07/12/2026
// 
///////////////////////////////////////////////

int Frequency(int Arr[] , int iLength , int iNo)
{
    int iCnt = 0 , iCount = 0 ;
    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iCount++;
        }
    }
    return iCount ;
}

int main()
{
    int iSize = 0 , iCnt = 0 , iValue = 0 , iRet = 0 ;
    int *p = NULL ;

    printf("Enter number of element you want :");
    scanf("%d",&iSize);

    printf("Enter number :");
    scanf("%d",&iValue);

    p = (int *)malloc(sizeof(int)*iSize);
    if(NULL == p)
    {
        printf("unable to alloacted memory");
        return EXIT_FAILURE ;
    }

    printf("Enter %d element :\n",iSize);
    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        printf("Enter Element %d :",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = Frequency(p, iSize , iValue);
    printf("frequency is %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}