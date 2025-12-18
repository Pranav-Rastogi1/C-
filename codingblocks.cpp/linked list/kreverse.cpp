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
node *kreverseLL(node*head,int k)
{
    //base case
    if(head==NULL)
    return head;
    //rec case
    node*temp=head;//1 2 3 4 5 6 7 8 9
    node*ptr=NULL;
    for(int i=1;i<=k-1;i++)
    {
        temp=temp->next;
    }
    ptr=temp->next;
    temp->next=NULL;
    node*nhead=reverseLL(head); //1 2 3 ==3 2 1 
    node*t=nhead;
    for(int i=1;i<=k-1;i++)
    {
        t=t->next;
    }
    t->next=kreverseLL(ptr,k);
    return (nhead);
}
int main()
{
   node*head=NULL;
   node*tail=NULL;
   int n;
   cin>>n;
   for(int i=1;i<=n;i++)
   {
    int d;
    cin>>d;
    insertatback(head,tail,d);
   }
   int k;
   cin>>k;
   print(head);//1 2 3 4 5 6 7 8 9
   node*nhead=kreverseLL(head,k);
   print(nhead);//3 2 1 6 5 4 9 8 7
   return 0;
}