#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;
}NODE,*PNODE,**PPNODE;
void InsertFirst(PPNODE first,PPNODE last,int ino)
{
    PNODE newn = NULL;
    newn = (PNODE)(malloc)(sizeof(NODE));
    newn -> data = ino;
    newn -> next = NULL;
    newn -> prev = NULL;

    if((*first ==  NULL) && (*last == NULL))// LL is empty
    {
        *first = newn ;
        *last = newn ;    
    }
    else
    {
      newn -> next = *first;
      (*first) -> prev = newn ;
      *first = newn;  
    }
    (*last)-> next = *first;
    (*first)->prev = *last;
}
void InsertLast(PPNODE first,PPNODE last,int ino)
{

    PNODE newn = NULL;
    newn = (PNODE)(malloc)(sizeof(NODE));

    newn -> data = ino;
    newn -> next = NULL;
    newn -> prev = NULL;

    if((*first ==  NULL) && (*last == NULL))// LL is empty
    {
        *first = newn ;
        *last = newn ;    
    }
    else
    {
       (*last) -> next = newn;
        newn -> prev = *last;
       *last = newn ;
    }
    (*last)-> next = *first;
    (*first)->prev = *last;
}
void InsertAtPos(PPNODE first,PPNODE last,int ino,int ipos)
{
   PNODE temp = NULL;
   PNODE newn = NULL;

   int i = 0;
   int isize = 0;

   isize = Count(*first,*last);

   if((ipos < 1) ||(ipos > isize + 1)
   {
       printf("Invaild position \n");
       return ;
   }
   if(ipos == 1)
   {
     InsertFirst(first,last,ino);
   }
   else if(ipos == isize + 1)
   {
     InsertLast(first,last,ino);
   }
   else
   {
     newn =(PNODE)malloc(sizeof(NODE));
    
     newn -> data = ino;
     newn -> next = NULL;
     newn -> prev = NULL;

     temp = *first;
     for(i = 1; i < ipos - 1;i++)
     {
        temp = temp -> next;
     }
     newn -> next = temp -> next;
     temp -> next -> prev = newn ;
     temp -> next = newn ;
     newn -> prev = temp;
}
void DeleteFirst(PPNODE first,PPNODE last)
{
     if((*first == NULL) && (*last == NULL))
      {
           return ;
      }
      else if(*first == *last)
      {
          free(*first);
          *first = NULL;
          *last = NULL;
      }
      else
      {
        *first = *first ->next;
         free((*first) -> prev);

         (*last)->next = *first;
         (*first) -> prev = *last;
      }
}
void DeleteLast(PPNODE first,PPNODE last)
{
   
     if((*first == NULL) && (*last == NULL))
      {
           return ;
      }
      else if(*first == *last)
      {
          free(*first);
          *first = NULL;
          *last = NULL;
      }
      else
       {
         *last  = (*last) ->  prev;
          free((*last) -> next);
          (*last) -> next = *first;
          (*first) -> prev =*last;
        } 
}
void DeleteAtPos(PPNODE first,PPNODE last,int ipos)
{
   PNODE temp = NULL;
   PNODE target = NULL;

   int i = 0;
   int isize = 0;

   isize = Count(*first,*last);

   if((ipos < 1) || (ipos > isize)
   {
       printf("Invaild position \n");
       return ;
   }
   if(ipos == 1)
   {
     DeleteFirst(first,last;
   }
   else if(ipos == isize )
   {
     DeleteLast(first,last);
   }
   else
    {
      temp = *first;
      for(i = 1;i <ipos -1;i++)
       {
         temp = temp -> next;
       }
       temp -> next = temp -> next -> next;
       free(temp -> next -> prev);
       temp -> next -> prev = temp;
    }

}
void Display(PNODE first,PNODE last)
{
   if(first == NULL && last == NULL)
   {
      return ;
   }
   do
   {
     printf(" | %d |<=>",first ->data);
     first= first -> next;
   }while(first != last -> next);
   printf("\n");
}
int Count(PNODE first,PNODE last)
{
   int iCount = 0;
   if(first == NULL && last == NULL)
   {
      return 0;
   }
   do
   {
     iCount++;
     first = first -> next;
   }while(first != last -> next);
   printf("\n"); 
}
int main()
{
    PNODE head = NULL;
    PNODE tail = NULL;
    int iret = 0;

    InsertFirst(&head,&tail,51);
    InsertFirst(&head,&tail,21);
    InsertFirst(&head,&tail,11);

    Display(head,tail);
    iret = Count(head,tail);
    printf("Number of nodes are : %d\n",iret);

    
    InsertLast(&head,&tail,101);
    InsertLast(&head,&tail,111);
    InsertLast(&head,&tail,121);

    Display(head,tail);
    iret = Count(head,tail);
    printf("Number of nodes are : %d\n",iret);

    InsertAtPos(&head,&tail,105,5);
    Display(head,tail);
    iret = Count(head,tail);
    printf("Number of nodes are : %d\n",iret);

    
    DeleteAtPos(&head,&tail,5);
    
    Display(head,tail);
    iret = Count(head,tail);
    printf("Number of nodes are : %d\n",iret);

    return EXIT_SUCCESS;
}
