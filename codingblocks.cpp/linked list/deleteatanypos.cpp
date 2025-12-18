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
void deleteatfront(node*&head,node*&tail){
    if(head==NULL)
    {
        return;
    }
    else if(head->next==NULL)
    {
        delete head;
        head=NULL;
        tail=NULL;
    }
    else{
        node*temp=head;
        head=head->next;
        delete temp;
    }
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
int lengthofLL(node*head)
{
    //base case
    if(head==NULL)
    return 0;
    //rec case
    return 1+lengthofLL(head->next);
}
void deleteatanypos(node*head,node*tail,int pos)
{   
    node*temp=head;
    if(pos==0)
    { cout<<"X";
    deleteatfront(head,tail);
    }
    else if(pos>=lengthofLL(head))
    deleteatback(head,tail);
    else{
    for(int i=1;i<pos-1;i++)
    {
        temp=temp->next;
    }
    node*t=temp->next;
    temp->next=t->next;
    delete t;
    t=NULL;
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
    cout<<lengthofLL(head)<<endl;
    print(head);
    deleteatanypos(head,tail,4);
    print(head);
    cout<<lengthofLL(head)<<endl;
}