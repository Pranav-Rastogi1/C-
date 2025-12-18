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
void insertfromfront(node*&head,int data,node*&tail)
{
    if(head==NULL)
    {
        node*p=new node(data);
        head=p;
        tail=head;
    }
    else
    {
        node*p=new node(data);
        p->next=head;
       // temp=p;
        head=p;
    }
}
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
void print(node*head){ // o/p 5 4 3 2 1
    node*temp=head;
    cout<<endl;
    while(temp!=NULL)
{    cout<<temp->data<<" ";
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
void insertatanypos(node*&head,node*&tail,int d,int pos)
{
    if(pos==0)
    insertfromfront(head,d,tail);
    else if(pos>=lengthofLL(head))
    {
        insertatback(head,tail,d);
    }
    else
    {
        node*temp=head;
        for(int i=1;i<pos-1;i++)
        {
            temp=temp->next;
        }
        node*p=new node(d);
        p->next=temp->next;
        temp->next=p;
    }
}
int main()
{  
    node*tail=NULL;
    node* head=NULL;
    insertfromfront(head,1,tail);
    insertfromfront(head,2,tail);
    insertfromfront(head,3,tail);
    insertfromfront(head,4,tail);
    insertfromfront(head,5,tail);
    insertatback(head,tail,7);
   print (head);
   cout<<endl; 
    insertatanypos(head,tail,9,3);
  print (head);
}