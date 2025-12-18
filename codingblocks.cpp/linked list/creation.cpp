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
void print(node* head)
{
    node*temp=head;
     cout<<" data"<<endl;
    while(temp!=NULL)
    { 
        cout<<temp->data<<"->";
      //  cout<<temp<<"->";  // isme address print karega
        temp=temp->next;
    }
    cout<<endl;
    temp=head;
    cout<<"address"<<endl;
    while(temp!=NULL)
    {
       // cout<<temp->data<<"->";
       cout<<temp<<"->";  // isme address print karega
        temp=temp->next;
    }
    cout<<endl;
}
int main(){
    node n1(1);
    node n2(2);
    node n3(3);
    node n4(4);
    node n5(5);
    node*head=&n1;
    n1.next=&n2;
    n2.next=&n3;
    n3.next=&n4;
    n4.next=&n5;
    print (head);
}