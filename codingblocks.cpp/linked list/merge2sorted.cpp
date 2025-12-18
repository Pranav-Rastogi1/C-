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
node*merge2sorted(node*head1,node*head2)
{   //base
    if(head1==NULL)//head1 is empty
    return head2;
    if(head2==NULL)//head2 is empty
    return head1;
    //rec
    if(head1->data<head2->data)//0<1
    {   
        node*newhead=head1;
        newhead->next=merge2sorted(head1->next,head2);
        return newhead;
    }
    else{   //0<1
        node*newhead=head2;
        newhead->next=merge2sorted(head1,head2->next);
        return newhead;
    }
}
int main()
{
   node*head1=NULL;
   node*tail1=NULL;
   int n;
   cin>>n;
   for(int i=0;i<n;i++)
   {
    int d;
    cin>>d;
    insertatback(head1,tail1,d);//1 3 5
   }
   node*head2=NULL;
   node*tail2=NULL;
   int m;
   cin>>m;
   for(int i=0;i<m;i++)
   {
    int d;
    cin>>d;
    insertatback(head2,tail2,d);//0 2 4 6
   }
   print(head1);
   print(head2);
   node*newhead=merge2sorted(head1,head2);
   print(newhead);
   return 0;
}