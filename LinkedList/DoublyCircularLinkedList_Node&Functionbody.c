include<stdio.h>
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
    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = ino;
    newn -> next = NULL;
    newn -> prev = NULL;

    if(*first == NULL) &&(*last == NULL)
    {
       *first = newn ;
       *last =  newn ;
    }
    else
    {
       newn -> next = *first;
       (*first) -> prev = newn ;
        *first = newn;
    }
     (*last) -> next = *first;     
     (*first) -> prev = *last;
}
void InsertLast(PPNODE first,PPNODE last,int ino)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = ino;
    newn -> next = NULL;
    newn -> prev = NULL;

    if(*first == NULL) &&(*last == NULL)
    {
       *first = newn ;
       *last =  newn ;
    }
    else
    {
       (*last) -> next = newn ;
        newn -> prev = *last;
        *last = newn; 
    } 
    (*last) -> next = *first;
    (*first) -> prev = *last;
}
void InsertAtPos(PPNODE first,PPNODE last,int ino)
{

}
void DeleteFirst(PPNODE first,PPNODE last)
{

}
void DeleteLast(PPNODE first,PPNODE last)
{

}
void DeleteAtPos(PPNODE first,PPNODE last,int ipos)
{

}
void Display(PNODE first,PNODE last)
{

}
int Count(PNODE first,PNODE last)
{
    return 0;
}
int main()
{
  PNODE head = NULL;
  PNODE tail = NULL;
 
  return EXIT_SUCCESS;
}
