#include<iostream>
using namespace std;

#pragma pack(1)
struct node
{
  int data;
  struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;

#pragma pack(1)
class SinglyLL
{
  public:
      PNODE first;
      int iCount;
 
      SinglyLL()
      {
          cout<<"Object of singlyll gets created successfully \n";
          first = NULL;
          iCount = 0;
      }
      void InsertFirst(int ino)
      {
 
      }
      void InsertLast(int ino)
      {
 
      }
      void InsertAtPos(int ino,int ipos)
      {
 
      }
      void DeleteFirst()
      {
 
      }
      void DeleteLast()
      {

      }
      void DeleteAtPos(int ipos)
      {

      }
      void Display()
      {

      }
      int Count()
      {
  
        return iCount;
      }
};

int main()
{
   SinglyLL obj;

   return EXIT_SUCCESS;
}
