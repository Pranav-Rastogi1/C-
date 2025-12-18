#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node*next;
    node(int d){
        data=d;
        next=NULL;
    }
};
void insertatback(node*&head,node*&tail,int d)
{
    if(head==NULL)
    {
        node*p=new node(d);
        head=p;
        tail=p;
    }
    else
    {
        node*p=new node(d);
        tail->next=p;
        tail=p;
    }
}
void print(node*head){  //o/p 1 2 3 4 5
    node*temp=head;
    cout<<endl;
    while(temp!=NULL)
{    cout<<temp->data;
    temp=temp->next;
}
cout<<endl;
}
bool search(node*head,int key)
{
   //base case
   if(head==NULL)
   return false;
   //rec case
   if(head->data==key)
 {  return true;}
   return search(head->next,key);
}
int main()
{  
    node*tail=NULL;
    node* head=NULL;
    insertatback(head,tail,1);
    insertatback(head,tail,2);
    insertatback(head,tail,3);
    insertatback(head,tail,4);
    insertatback(head,tail,5);
  print (head);
 if( search(head,5)==true){
    cout<<" search succeessfull";
 }
 else 
 cout<<" not found ";
 return 0;
}