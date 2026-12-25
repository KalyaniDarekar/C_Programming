/*
    Addtion of All even Number in Singly LL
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
//     Funtion name :    AdditionEven
//     Description  :    Addition of All even element
//     Input        :    Address of First node
//     Output       :    integer iSum
//     Author       :     Darekar Kalyani Rajendra
//     Date         :    23/12/2026
// 
///////////////////////////////////////////////
int AdditionEven(PNODE Head)
{
    int iSum = 0 ;
    while (Head != NULL)
    {
        if((Head->Data) % 2 == 0)
        {
            iSum = iSum +(Head->Data);
        }

        Head = Head -> next ;
    }
    
    return iSum ;
}

int main()
{
    PNODE First = NULL ;
    int iRet = 0 ;

    InsertFirst(&First , 41);
    InsertFirst(&First , 32);
    InsertFirst(&First , 20);
    InsertFirst(&First , 11);

    iRet = AdditionEven(First);
    printf("%d",iRet);

    return EXIT_SUCCESS ;
}