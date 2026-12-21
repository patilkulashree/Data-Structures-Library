#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
  int data;
  struct node *next;
  strcut node *prev;
}NODE,*PNODE,**PPNODE;

int main()
{
 PNODE head = NULL;
 return EXIT_SUCCESS;
}
