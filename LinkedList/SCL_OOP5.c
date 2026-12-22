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

}
void InsertLast(PPNODE first,PPNODE last,int ino)
{

}
void InsertAtPos(PPNODE first,PPNODE last,int ino,int ipos)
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
