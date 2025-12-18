#include<iostream>
#include<vector>
using namespace std;
class stack{
    public:
    vector<int>v;
    void push(int d)
    {
        v.push_back(d);
    }
    void pop()
    {
        v.pop_back();
    }
    int size()
    {
        return v.size();
    }
    int top()
    {
        return v[v.size()-1];
    }
    bool empty(){
        if(v.size()==0)
        return true;
        return false;
    }
    void print()
    {
        for(int i=0;i<v.size();i++)
        {
            cout<<v[i]<<" ";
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