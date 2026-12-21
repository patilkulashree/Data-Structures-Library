#include<stdio.h>
#include<stdlib.h>
typedef struct node
{
    int data;
    struct node *next;

}NODE,*PNODE,**PPNODE;

void InsertFirst(PPNODE first,int ino)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    newn -> data = ino;
    newn -> next = NULL;

    if(*first == NULL)
    {
      *first = newn ;
    }
    else
    {
       newn->next = *first;
       *first = newn;
    }
}
void InsertLast(PPNODE first,int ino)
{
    PNODE newn = NULL;
    PNODE temp = NULL;


    newn = (PNODE)malloc(sizeof(NODE));
    newn -> data = ino;
    newn -> next = NULL;

    if(*first == NULL)
    {
      *first = newn ;
    }
    else
    {
       temp = *first;
       while(temp -> next != NULL)
       {
        temp = temp -> next;
       }      
       temp -> next = newn;  
    }
}
void DeleteFirst(PPNODE first) //kadhtnaa data denyachi garaj nai
{
    PNODE temp = NULL;

    if(*first == NULL)   // if Linked List is empty
    {
       return;
    }
    else if((*first) -> next == NULL) // if linked list contaisn one node
    {
      free(*first);
     *first = NULL;
    }
    else// if linked list contains more than one node
    {
        temp = *first;
        *first =(*first) -> next;
        free(temp);
    } 
}
void DeleteLast(PPNODE first) //delete kartanna data denyachi garaj nai
{
    PNODE temp = NULL;
    
    if(*first == NULL)   // if Linked List is empty
    {
       return;
    }
    else if((*first) -> next == NULL) // if linked list contaisn one node
    {
      free(*first);
     *first = NULL;
    }
    else// if linked list contains more than one node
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
    printf("Elements of the linked list are : \n");
    while(first != NULL)
    {
        printf(" | %d | -> ",first -> data);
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
    return iCount;      //return karn must aahe 
}
void InsertAtPos(PPNODE first,int ino, int ipos)
{
    int isize = 0,i = 0;
    PNODE temp = NULL;
    PNODE newn = NULL;

    isize = Count(*first);
    if((ipos < 1) || (ipos > isize + 1))
    {
        printf("Invalid Position :\n");
        return;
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
       temp = *first;
       newn = (PNODE)malloc(sizeof(NODE));
       newn->data = ino;
       newn->next = NULL;
       
       for(i = 1; i < ipos - 1 ; i++)
       {
            temp = temp->next;
       }
       newn -> next = temp -> next;
       temp -> next = newn ;
    }
}
void DeleteAtPos(PPNODE first, int ipos)
{
    PNODE temp = NULL;
    PNODE target = NULL;

    int i = 0,isize = 0;
    isize = Count(*first);
    if((ipos < 1) || (ipos > isize))
    {
       printf("Invalid position\n");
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
        for(i = 1; i< ipos - 1;i++)
        {
            temp = temp -> next;
        }
        target = temp -> next;
        temp -> next = temp->next->next;    //temp->next = target->next;
        free(target);
    }       
}
int main()
{
    PNODE head = NULL;
    int iret = 0;
    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    Display(head); //Dispay waprto aapan kharch call jhala aahe ka te pahnyasathi
    iret = Count(head);
    printf("Number of nodes are : %d\n",iret);

    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);

    Display(head); //Dispay waprto aapan kharch call jhala aahe ka te pahnyasathi
    iret = Count(head);
    printf("Number of nodes are : %d\n",iret);

    InsertAtPos(&head,105,5);
    Display(head); //Dispay waprto aapan kharch call jhala aahe ka te pahnyasathi
    iret = Count(head);
    printf("Number of nodes are : %d\n",iret);

    DeleteAtPos(&head,5);
    Display(head); //Dispay waprto aapan kharch call jhala aahe ka te pahnyasathi
    iret = Count(head);
    printf("Number of nodes are : %d\n",iret);
    

    return EXIT_SUCCESS;
}