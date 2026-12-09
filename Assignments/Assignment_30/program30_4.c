#include<stdio.h>
#include<stdlib.h>

/*
    Accept Array and Range and print Element from that range

    N = 6
    start = 60
    End = 90 

    Element : 85 66 11 66 11 111 

    Output : 85 66  66  

*/

//////////////////////////////////////////////////
//      
//     Funtion name :    Range
//     Description  :    Dispaly element from range
//     Input        :    Array and its length  and range (start and end)
//     Output       :    Display element
//     Author       :    Darekar Kalyani Rajendra
//     Date         :    09/12/2026
// 
///////////////////////////////////////////////

void Range(int Arr[] , int iLength  , int iStart , int iEnd )
{
    int iCnt = 0 ;
    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] >= iStart && Arr[iCnt] <= iEnd)
        {
            printf("%d\t",Arr[iCnt]);
        }
    }
}
int main()
{
    int iSize = 0 , iCnt = 0 , iValue1 = 0  ,iValue2 = 0 ;
    int *p = NULL ;

    printf("Enter number of element you want :");
    scanf("%d",&iSize);

    printf("Enter Staring point :");
    scanf("%d",&iValue1);

    printf("Enter ending point :");
    scanf("%d",&iValue2);

    p = (int *)malloc(sizeof(int)*iSize);
    if( NULL == p)
    {
        printf("Unable to allocted Memory");
        return EXIT_FAILURE ;
    }

    printf("Enter %d element :\n",iSize);
    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        printf("Enter element %d :",iCnt+1);
        scanf("%d", &p[iCnt]);
    }

    Range(p,iSize , iValue1 , iValue2);

    free(p);

    return EXIT_SUCCESS ;
}