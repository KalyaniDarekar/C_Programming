#include<stdio.h>
#include<stdlib.h>

/*
    Accept Array and Display its 1st occurance index

    N = 6
    iValue = 66

    Element : 85 66 11 66 11 111 

    Output : 1

    if it is not present print -1 ;
*/

//////////////////////////////////////////////////
//      
//     Funtion name :    FirstOcc
//     Description  :    Index of First occerance
//     Input        :    Array and its length and nUmber
//     Output       :    int iIndex
//     Author       :    Darekar Kalyani Rajendra
//     Date         :    09/12/2026
// 
///////////////////////////////////////////////

int FirstOcc(int Arr[] , int iLength , int iNo)
{

    int iIndex = -1 ;
    int iCnt = 0 ;
    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iIndex = iCnt ;
            break;
        }
    }

    return iIndex ;
}

int main()
{
    int iSize = 0 , iValue = 0 , iCnt = 0, iRet = 0;
    int *p = NULL ;

    printf("Enter Element you want : ");
    scanf("%d",&iSize);

    printf("Enter number :");
    scanf("%d",&iValue);

    p = (int *)malloc(sizeof(int)*iSize);
    if(p == NULL)
    {
        printf("Unable to allocated Memory");
        return EXIT_FAILURE ;
    }

    printf("Enter %d element : \n",iSize);
    for ( iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d: ",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = FirstOcc(p,iSize , iValue);

    if( -1 == iRet)
    {
        printf("There is no such Number");
    }
    else
    {
        printf("First occurence of number is %d",iRet);
    }
    
    free(p);

    return EXIT_SUCCESS ;
}