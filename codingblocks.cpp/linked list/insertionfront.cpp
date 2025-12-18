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
void print(node*head){ // o/p 5 4 3 2 1
    node*temp=head;
    cout<<endl;
    while(temp!=NULL)
{    cout<<temp->data;
    temp=temp->next;
}
cout<<endl;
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
  print (head);
}