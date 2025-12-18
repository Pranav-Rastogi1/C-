#include<iostream>
using namespace std;
string str[10]={"zero","one","two","three","four","five","six","seven","eight","nine"};
void f(int n)
{
    //base
    if(n==0)
    return;
    //rec
    cout<<(str[n%10]);
    f(n/10);
}
int main()
{
    int n;
    cin>>n;
    f(n);
    return 0;
}