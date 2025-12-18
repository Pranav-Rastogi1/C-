#include<bits/stdc++.h>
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
int lengthofLL(node*head)
{
    //base case
    if(head==NULL)
    return 0;
    //rec case
    return 1+lengthofLL(head->next);
}
void bubblesort(node*head,node*tail)
{
    for(int i=1;i<lengthofLL(head);i++)
    {
        for(node*j=head;j!=tail;j=j->next)
        {
            if(j->data>j->next->data)
            {
                swap(j->data,j->next->data);
            }
        }
    }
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
   bubblesort(head,tail);
   print(head);
   return 0;
}