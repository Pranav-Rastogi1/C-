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
bool checkcyclepresentinLL(node*head)
{
    node*p1=head;
    node*p2=head;
    while(p2!=NULL and p2->next!=NULL)
    {
        p1=p1->next;
        p2=p2->next->next;
        if(p1==p2)
        {
            return true;
        }
    }
    return false;
}
void createcycle(node*head,int pos)
{
    node*temp=head;
    while(temp->next!=NULL)
    {
        temp=temp->next;
    }
    node*t=head;
    for(int i=1;i<=pos-1;i++)
    {
        t=t->next;
    }
    temp->next=t;
}
void breakthecycle(node*head)
{
    node*p1=head;
    node*p2=head;
    bool cyclepresent=false;
    while(p2!=NULL and p2->next!=NULL)
    {
        p1=p1->next;
        p2=p2->next->next;
        if(p1==p2)
        {
           cyclepresent=true;
           break;
        }
    }
    if(cyclepresent==true)
    {
        p1=head;
        while(p1!=p2)
        {
            p1=p1->next;
            p2=p2->next;
        }
        p2->next=NULL;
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
    insertfromfront(head,6,tail);
    insertfromfront(head,7,tail);
    insertfromfront(head,8,tail);
    // tail->next=head->next->next;
    createcycle(head,2);
    if(checkcyclepresentinLL(head)==true)
    cout<<"cycle is present ";
    else
    cout<<" cycle is not present";
    cout<<endl;
    cout<<head->data<<" ";
    breakthecycle(head);
    cout<<head->data;
    if(checkcyclepresentinLL(head)==true)
    cout<<"cycle is present ";
    else
    cout<<" cycle is not present";
    cout<<endl;
    print (head);
}