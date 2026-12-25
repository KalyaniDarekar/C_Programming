/*
    Display Addtion of Digit in element of Singly Linklist 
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
    PNODE newn = NULL;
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
//     Funtion name :    SumDigit
//     Description  :    sum of Digit of element in LL
//     Input        :    Address of First node
//     Output       :    Display
//     Author       :     Darekar Kalyani Rajendra
//     Date         :    23/12/2026
// 
///////////////////////////////////////////////
void SumDigit (PNODE Head)
{
    while (Head != NULL)
    {
        int rem = 0 ;
        int Sum = 0 ;

        while (Head -> Data > 0)
        {
            rem = (Head->Data) % 10 ;
            Sum = Sum + rem ;
            Head -> Data = Head -> Data / 10 ;
        }
        
        printf("%d\t", Sum);
        Head = Head -> Next ;
    }
}
int main()
{
    PNODE First = NULL ;
    int iRet = 0 ;

    InsertFirst(&First , 640);
    InsertFirst(&First , 240);
    InsertFirst(&First , 20);
    InsertFirst(&First , 230);
    InsertFirst(&First , 110);

    SumDigit(First);

    return EXIT_SUCCESS ;
}