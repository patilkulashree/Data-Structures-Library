#include<iostream>
using namespace std;


struct node
{
  int data;
  struct node *next;
};
typedef struct node NODE;
typedef struct node* PNODE;

class SinglyLL
{
  public:
      PNODE first;
      int iCount;
 
      SinglyLL()
      {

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

   struct node obj;

   return EXIT_SUCCESS;
}
