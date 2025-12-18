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
{    cout<<temp->data<<"->"<<"   ";
    temp=temp->next;
}
cout<<endl;
}
/// @brief 
/// @param head 
/// @return 
node*reverseLL(node*head){//we use 3 pointer=prev,curr,nextt
    node*prev=NULL;
    node*curr=head;
while(curr!=NULL){
    node*nextt=curr->next;
    curr->next=prev;
    prev=curr;
    curr=nextt;
  }
  return prev;
}
int main()
{
   node*head=NULL;
   node*tail=NULL;
   int n;
   cin>>n;
   for(int i=0;i<n;i++)
   {
    int d;
    cin>>d;
    insertatback(head,tail,d);
   }
   print(head);
   node*nhead=reverseLL(head);
   print(nhead);
   return 0;
}