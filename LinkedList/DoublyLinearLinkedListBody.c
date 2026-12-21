#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
  int data;
  struct node *next;
  struct node *prev;
}NODE,*PNODE,**PPNODE;

void InsertFirst(PPNODE first,int ino)
{
   PNODE newn = NULL;
   newn =(PNODE)malloc(sizeof(NODE));

   newn -> data = ino;
   newn -> next = NULL;
   newn -> prev = NULL;

   if(*first == NULL)
   {
       *first = newn ;    // LL is empty
   }
   else
   {
     newn -> next= *first;
     (*first) -> prev = newn ;
     *first = newn;
   }
}
void InsertLast(PPNODE first,int ino)
{
   PNODE newn = NULL;
   newn =(PNODE)malloc(sizeof(NODE));

   newn -> data = ino;
   newn -> next = NULL;
   newn -> prev = NULL;

   if(*first == NULL)
   {
      *first = newn ;
   }
   
    
}
void DeleteFirst(PPNODE first)
{

}
void DeleteLast(PPNODE first)
{

}
void Display(PNODE first)
{
     printf("Elements of the linked list are : \n");
     while(first != NULL)
     {
        printf("%d\t",first -> data);
        first = first -> next;
     }
     printf("\n");
}
int Count(PNODE first)
{

    return 0;
}
void InsertAtPos(PPNODE first,int ino,int ipos)
{

}
void DeleteAtPos(PPNODE first,int ipos)
{

}
int main()
{
 PNODE head = NULL;
 return EXIT_SUCCESS;
}



