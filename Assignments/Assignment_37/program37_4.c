/*
    Second Maximum element in Singly LL 
*/

#include<stdio.h>
#include<stdlib.h>

struct node
{
    int Data ;
    struct node *Next ;
};

typedef struct node NODE ;
typedef struct node* PNODE ;
typedef struct node**  PPNODE ;

//////////////////////////////////////////////////
//      
//     Funtion name :    InsettFirst
//     Description  :    Insert at First position in linked list
//     Input        :    Address of 1st element address and Number which want to add 
//     Output       :    ---------
//     Author       :    Darekar Kalyani Rajendra
//     Date         :    23/12/2026
// 
///////////////////////////////////////////////
void InsertFirst(PPNODE Head , int iNO)
{
    PNODE newn = NULL ;
    newn = (PNODE)malloc(sizeof(NODE));

    newn -> Data = iNO ;
    newn -> Next = NULL ;

    if(*Head == NULL)
    {
        *Head = newn ;
    }
    else
    {
        newn -> Next = *Head ;
        *Head = newn ;
    }
}

//////////////////////////////////////////////////
//      
//     Funtion name :    SecMaximum
//     Description  :    Second MAximum element in LL
//     Input        :    Address of First node
//     Output       :    integer SecMaxi
//     Author       :     Darekar Kalyani Rajendra
//     Date         :    23/12/2026
// 
///////////////////////////////////////////////
int SecMaximum(PNODE Head)
{
    int IMax = Head->Data;
    int SecMax = 0;

    while (Head != NULL)
    {
        if (Head->Data > IMax)
        {
            SecMax = IMax;
            IMax = Head->Data;
        }
        else if ((Head->Data < IMax) && (Head->Data > SecMax))
        {
            SecMax = Head->Data;
        }

        Head = Head->Next;
    }

    return SecMax;
}

int main()
{
    PNODE First = NULL ;
    int iRet = 0 ;

    InsertFirst(&First , 240);
    InsertFirst(&First , 320);
    InsertFirst(&First , 230);
    InsertFirst(&First , 110);

    iRet = SecMaximum(First);
    printf("%d",iRet);

    return EXIT_SUCCESS ;
}