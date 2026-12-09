#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
/*
    Accept Array and Check it is present or not

    N = 6
    iValue = 66

    Element : 85 66 11 66 11 111 

    Output : True
*/

//////////////////////////////////////////////////
//      
//     Funtion name :    Check
//     Description  :    Check number is present or not
//     Input        :    Array and its length and nUmber
//     Output       :    bool bflage
//     Author       :    Darekar Kalyani Rajendra
//     Date         :    09/12/2026
// 
///////////////////////////////////////////////

bool Check(int Arr[] , int iLength , int iNo)
{
    int iCnt = 0 ;
    bool bflage = false ;
    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            bflage = true ;
            break;
        }
    }
    return bflage ;
}

int main()
{
    int iSize = 0 , iCnt = 0 , iValue = 0 ;
    bool bRet = false;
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

    bRet = Check(p, iSize , iValue);
    
    if (true == bRet)
    {
        printf("Number is present ");
    }
    else
    {
        printf("Number is not present");
    }
    
    free(p);

    return EXIT_SUCCESS;
}