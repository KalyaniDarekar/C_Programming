/*
    Display primr Element in singly LL 
*/

#include<stdio.h>
#include<stdlib.h>

struct node
{
    int Data ;
    struct node *next ;

};

typedef struct node NODE ;
typedef struct node* PNODE ;
typedef struct node** PPNODE ;


//////////////////////////////////////////////////
//      
//     Funtion name :    InsettFirst
//     Description  :    Insert at First position in linked list
//     Input        :    Address of 1st element address and Number which want to add 
//     Output       :    ---------
//     Author       :     Darekar Kalyani Rajendra
//     Date         :    23/12/2026
// 
///////////////////////////////////////////////
void InsertFirst(PPNODE Head , int iNO)
{
    PNODE newn = NULL ;
    newn = (PNODE)malloc(sizeof(NODE));
    
    newn -> Data = iNO ;
    newn -> next =  NULL ;

    if(*Head == NULL)
    {
        *Head = newn ;
    }
    else
    {
        newn -> next = *Head ;
        *Head = newn ; 
    }
}

//////////////////////////////////////////////////
//      
//     Funtion name :    DisplayPrime
//     Description  :    Display prime Element 
//     Input        :    Address of First node
//     Output       :    Display 
//     Author       :     Darekar Kalyani Rajendra
//     Date         :    23/12/2026
// 
///////////////////////////////////////////////
void DisplayPrime(PNODE head)
{
    while (head != NULL)
    {
        int iCnt = 0  , iCount = 0;
        for(iCnt = 1 ; iCnt <= (head->Data)/2 ; iCnt++)
        {
            if((head->Data) % iCnt == 0)
            {
                iCount ++ ;
            }
        }

        if(iCount == 1)
        {
            printf("%d\t", (head->Data));
        }

        head = head -> next ;
    }
    
}

int main()
{
    PNODE First = NULL ;

    InsertFirst(&First , 89);
    InsertFirst(&First , 22);
    InsertFirst(&First , 41);
    InsertFirst(&First , 17);
    InsertFirst(&First , 20);
    InsertFirst(&First , 11);

    DisplayPrime(First);

    return EXIT_SUCCESS ;
}