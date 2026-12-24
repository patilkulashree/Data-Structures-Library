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
         PNODE newn = NULL;
         newn = new NODE;

         newn -> data = ino;
         newn -> next = NULL;

         if(first == NULL)
         {
            first = newn;
         }
         else
         {
           newn -> next = first;
           first  = newn;
         }
         iCount++;
      }
      void InsertLast(int ino)
      {
         PNODE newn = NULL;
         newn = new NODE;

         newn -> data = ino;
         newn -> next = NULL;

         if(first == NULL)
         {
             first = newn ;
         }
         else
         {
            PNODE temp = NULL;
            temp = first;
            while(temp -> next ! = NULL)
            {
               temp = temp -> next;
            }
            temp -> next = newn;
         }
         iCount++;
      }
      void InsertAtPos(int ino,int ipos)
      {
          PNODE newn = NULL;
          PNODE temp = NULL;

          if((ipos < 1) ||(ipos > iCount + 1))
          {
               cout <<  " Invalid Position \n");
               return ;
          }
          if(ipos == 1)
          {
            InsertFirst(ino);
          }
          else if(ipos == iCount + 1)
          {
            InsertLast(ino);
          }
          else
          {
             temp = first;
             newn = new NODE;
             newn -> data = ino;
             newn -> next = NULL;
             for(i = 1; i < ipos -1 ; i++)
             {
                 temp = temp -> next;
             }
             newn -> next = temp -> next;
             temp -> next = newn;
             iCount++;
          } 

      }
      void DeleteFirst()
      {
         PNODE temp = NULL;
         if(first == NULL)
         {
            return;               // LL is empty
         }
         else if(first -> next == NULL)
         {
           delete first;                 // .. LL contains one node
           first = NULL;
         }
         else
         {
            temp = first;
            first = first -> next;           //LL contains more than one node
            delete temp;
         }
         iCount--;
      }
      void DeleteLast()
      {
           
         PNODE temp = NULL;
         if(first == NULL)
         {
            return;               // LL is empty
         }
         else if(first -> next == NULL)
         {
           delete first;                 // .. LL contains one node
           first = NULL;
         }
         else
         {
           temp = first;
           while(temp -> next -> next != NULL)
           {
             temp = temp -> next;
           }
           delete temp -> next;
           temp -> next = NULL;
          }
          iCount--;
      }
      void DeleteAtPos(int ipos)
      {
         PNODE temp = NULL;
         PNODE target = NULL;

         int i = 0;
         if((ipos < 1) || (ipos > iCount + 1))
         {
            cout<<"Invalid Position \n");
            return ;
         }
          if(ipos == 1)
         {
           InsertLast();
         }
         else if(ipos == iCount)
         {
           InsertLast();
         }
         else
         {
           temp = first;
           for(i = 1 ; i <ipos -1 ; i++)
           {
             temp = temp -> next;
           }
           target = temp -> next;
           temp -> next = temp -> next -> next;
           delete target;
           iCount--;

      }
      void Display()
      {
          PNODE temp = NULL;
          temp = first;
          while(temp != NULL)
          {
           cout<<" | " <<temp->data<<"| ->";
           temp = temp -> next;
          }
          cout<<"NULL\n";
      }
      int Count()
      {
  
        return iCount;
      }
};

int main()
{
   SinglyLL obj;
    int iret = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();

    iret = obj.Count();

    cout<<"Number of nodes are :"<< iret <<endl;

    return EXIT_SUCCESS;
}
