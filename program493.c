#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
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
    newn -> next = *first;
    *first = newn ;
  }
}
void InsertLast(PPNODE first,int ino)
{
   PNODE newn = NULL;
   newn = (PNODE)malloc(sizeof(NODE));

   newn -> data = ino;
   newn -> next = NULL;

   if(*first == NULL)  // If linked list is empty
   {
       *first = newn ;
   }
   else  // If LL contains atleast 1 node
   {

   }
}
void Display(PNODE first)
{
  printf("Elements of the Linked List are : \n");
  while(first != NULL)
  {
     printf("| %d | -> ",first -> data); 
     first = first -> next;
  }
  printf("NULL \n");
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
 int main()
{
   PNODE head = NULL;
   int iret = 0;

   InsertFirst(&head,51);
   InsertFirst(&head,21);
   InsertFirst(&head,11);

   Display(head);
   iret = Count(head);
   printf("Number of nodes are :%d\n",iret);

   /*
    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);

    Display(head);
    iret = Count(head);
    printf("Number of nodes are : %d\n",iret);
   */
   return EXIT_SUCCESS;
}

    