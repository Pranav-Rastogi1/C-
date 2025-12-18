#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node*next;
    node(int d)
    {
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
void deleteatback(node*head,node*tail)
{
    if(head==NULL)
    return;
    else if(head->next==NULL)
    {
        delete head;
        head=NULL;
        tail=NULL;
    }
    else{
        node*temp=head;
        while(temp->next!=tail)
        {
            temp=temp->next;
        }
        delete tail;
        tail=temp;
        tail->next =NULL;
    }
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
    print(head);
    deleteatback(head,tail);
    print(head);
}