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
class stack{
    public:
    node*head;
    int l;
    public:
    stack()
        {
            head=NULL;
            l=0;
        }
        void push(int d)
        {
            if(head==NULL){
            node*n=new node(d);
            head=n;
            }
            else{
            node*n=new node(d);
            n->next=head;
            head=n;
            l++;
        }
        }
        void pop()
        {
            if(head==NULL)
            return;
            else if(head->next==NULL)
           { 
            delete head;
            head=NULL;
            }
            else{
                node*temp=head->next;
                delete head;
                head=temp;
            }
            l--;
        }    
        int top()
        {
            return head->data;
        }    
        int size()
        {
            return l;
        }
        bool  empty(){
            if(l==0)
            return true;
            return false;
        }
        void print()
        {
            node*temp=head;
            while(temp!=NULL)
            {
                cout<<temp->data;
                temp=temp->next;
            }
        }
};
int main()
{
    stack s;
  s.push(1);
  s.push(2);
  s.push(3);
  s.push(5);
  s.print();
  cout<<endl;
  s.pop();
  s.push(4);
cout<<  s.size()<<endl;
cout<<s.top()<<endl;
s.print();
cout<<endl;
if(s.empty()==true)
  cout<<"empty";
else
  cout<<"not empty";
}