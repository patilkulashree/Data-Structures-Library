#include<iostream>
using namespace std;

#pragma pack(1)
struct node
{
  int data;
  struct node *next;
};
typedef struct node NODE;
typedef struct node PNODE;

#pragma pack(1)
class SinglyCL
{
  public :
        PNODE first = NULL;
        PNODE last = NULL;
        int iCount;
  SinglyCL()
  {
     cout<<"Object created successfully\n";
     first = NULL;
     last = NULL;
     iCount = 0;
  }
  void InsertFirst(int ino)
  {

  }
  void InsertLast(int ino)
  {

  }
  void InsertAtLast(int ino,int ipos)
  {

  }
  void DeleteFirst(int ino,int ipos)
  {


  }
  void DeleteLast()
  {

  }
  void DeleteAtPos(int ino,int ipos)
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
     SinglyCL obj;

    return EXIT_SUCCESS;
}

