#include<stdio.h>
#include<stdlib.h>

/*
    Accept Array and retrun largest number

    N = 6 

    Element : 15  66  3   70  10  88

    Output :  88

*/

//////////////////////////////////////////////////
//      
//     Funtion name :    Maximum
//     Description  :    Retrun largest number
//     Input        :    Array and its Length 
//     Output       :    integer ilarg
//     Author       :    Darekar Kalyani Rajendra
//     Date         :    09/12/2026
// 
///////////////////////////////////////////////

int Maximum(int Arr[] , int iLength)
{
    int iCnt = 0 , iLarg = 0 ;
    for(iCnt = 0  , iLarg = Arr[0] ; iCnt < iLength ; iCnt++)
    {
        if (Arr[iCnt] >= iLarg)
        {
            iLarg = Arr[iCnt];
        }
    }
    return iLarg ;
}

int main()
{
    int *p = NULL;
    int iSize = 0, iCnt = 0, iRet = 0;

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

    iRet = Maximum(p,iSize);
    printf("Largest number is %d", iRet);

    free(p);

    return EXIT_SUCCESS;
}