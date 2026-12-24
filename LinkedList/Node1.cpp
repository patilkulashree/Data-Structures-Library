#include<iostream>
using namespace std;

typedef struct node
{
  int data;
  struct node *next;
}NODE,*PNODE,**PPNODE;

int main()
{
  PNODE newn = NULL;

  newn = new node; // newn la memory allocate karun dili

  newn -> data = 11;
  newn -> next = NULL;

  cout<< newn->data << endl;

  return EXIT_SUCCESS;
}
