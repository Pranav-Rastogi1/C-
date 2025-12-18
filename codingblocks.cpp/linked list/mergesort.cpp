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
node* evenoddmidpoint(node*head)// 1 2 3 4 5 6
{
    node*slow=head;
    node*fast=head->next;
    while(fast!=NULL and fast->next!=NULL)
    // while(fast->next!=NULL and fast!=NULL)  it will give segmentation errorr
    {
    fast=fast->next->next;
    slow=slow->next;
    }
    return slow;//3
}
node*mergesort(node*head){//5 3 4 1 2
    //base case
    if(head==NULL or head->next==NULL)
    return head;
    //rec case
    node*m=evenoddmidpoint(head);  //4
    node*temp=m->next;//temp->1
    m->next=NULL;
    node*x=mergesort(head);//5 3 4 give 5 3,4 give 5,3
    node*y=mergesort(temp);//1 2 give 1,2
    return merge2sorted(x,y);//1 2 , //3 5 , //3 4 5 , //1 2 3 4 5 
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
   node*newhead=mergesort(head);
   print(newhead);
   return 0;
}