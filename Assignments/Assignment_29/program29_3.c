#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
/*
    Accept Array and print 11 is present or not

    N = 6

    Element : 85 66 11 80 93 88   

    Output : 11 is present
*/

//////////////////////////////////////////////////
//      
//     Funtion name :    Check
//     Description  :    11 is present or not
//     Input        :    Array and its length
//     Output       :    boolean Bflage
//     Author       :     Darekar Kalyani Rajendra
//     Date         :    07/12/2026
// 
///////////////////////////////////////////////

bool Check(int Arr[] , int iLength)
{
    bool Bflage = false ;
    int iCnt = 0 ;
    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] == 11)
        {
            Bflage = true ;
            break;
        }
    }

    return Bflage ;
}

int main()
{
    int iSize = 0 , iCnt = 0 ;
    bool bRet = false ;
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

    bRet = Check(p, iSize);

    if(bRet == true)
    {
        printf("11 is present");
    }
    else
    {
        printf("11 iS absent");
    }

    free(p);

    return EXIT_SUCCESS;
}