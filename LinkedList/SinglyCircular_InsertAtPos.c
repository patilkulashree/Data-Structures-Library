#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;              // $
}NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;                      // $

    if(*first == NULL)      // LL is empty
    {
        *first = newn;
    }
    else                    // LL contains atleast 1 node
    {
        newn->next = *first;
        (*first)->prev = newn;      // $
        *first = newn;
    }
}

void InsertLast(PPNODE first, int iNo)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;                      // $

    if(*first == NULL)      // LL is empty
    {
        *first = newn;
    }
    else                    // LL contains atleast 1 node
    {
        temp = *first;

        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }

        temp->next = newn;
        newn->prev = temp;          // $
        // temp->next->prev = temp;
    }    
}

void DeleteFirst(PPNODE first)
{
     PNODE temp = NULL;
     if(*first == NULL)
     {
        return ;                // LL is empty
     }
     else if((*first) -> next == NULL)
     {
         free(*first);
         *first = NULL;
     }
     else
     {
         temp = *first;
         *first = (*first) -> next;
         (*first) -> prev = NULL;
      
         free(temp);
       }
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)                  // LL is empty
    {
        return;
    }
    else if((*first) -> next == NULL)   // LL contains 1 node
    {
        free(*first);
        *first = NULL;
    }
    else                                // LL contains more than 1 node
    {
          temp = *first;
          while(temp -> next -> next != NULL)
          {
             temp = temp -> next;
          }
          free(temp -> next);
          temp -> next = NULL;
    }    
}

void Display(PNODE first)
{
    printf("Elements of the Linked List are : \n");

    printf("NULL <=> ");

    while(first != NULL)
    {
        printf("| %d | <=> ",first->data);
        first = first -> next;
    }

    printf("NULL\n");
}

int Count(PNODE first)
{
    int iCount = 0;

    while(first != NULL)
    {
        iCount++;
        first = first -> next;
    }

    return iCount;
}

void InsertAtPos(PPNODE first, int ino, int ipos)
{
  PNODE temp = NULL;
  PNODE newn = NULL;

  int i = 0,isize = 0;
  isize = Count(*first);

  if((ipos < 1) || (ipos > isize + 1))
  {
     printf("Invalid Position \n");
     return ;
  }
  if(ipos == 1)
  {
    InsertFirst(first,ino);
  }
  else if(ipos == isize + 1)
  {
    InsertLast(first,ino);
  }
  else
  {
    newn = (PNODE)malloc(sizeof(NODE));
    
    newn -> data = ino;
    newn -> next = NULL;
    newn -> prev = NULL;
   
    for(i = 1;i < ipos - 1; i++)
    {
        temp = temp -> next;
    }
    newn -> prev = temp;
    temp -> next = newn;
    newn -> next = temp -> next;
    temp -> next -> prev = newn ;
    }
}

void DeleteAtPos(PPNODE first, int ipos)
{
  PNODE temp = NULL;
  PNODE target = NULL;

  int i = 0 , isize = 0;
  isize = Count(*first);

  if((ipos < 1) || (ipos > isize))
  {
     printf("Invalid Position \n");
     return ;
  }
  if(ipos == 1)
  {
    DeleteFirst(first);
  }
  else if(ipos == isize)
  {
    DeleteLast(first);
  }
  else
  {
     temp = *first;

     for(i = 1; i < ipos - 1; i++)
     {
          temp = temp -> next;
     }
     target = temp -> next;
     temp -> next = temp -> next -> next;
     temp -> next -> prev = temp;

     free(target);
    }
}


int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);
    
    Display(head);

    iRet = Count(head);
    printf("Number of nodes are : %d\n",iRet);

    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);
    
    Display(head);

    iRet = Count(head);
    printf("Number of nodes are : %d\n",iRet);

    DeleteFirst(&head);
    Display(head);
    iRet = Count(head);
    printf("Number of nodes are : %d\n",iRet);

    
    DeleteLast(&head);
    Display(head);
    iRet = Count(head);
    printf("Number of nodes are : %d\n",iRet);

    InsertAtPos(&head,105,5);

        Display(head);

        iRet = Count(head);
        printf("Number of nodes are : %d\n",iRet);

        DeleteAtPos(&head,5);
        
        Display(head);

        iRet = Count(head);
        printf("Number of nodes are : %d\n",iRet);

   


    return EXIT_SUCCESS;
}