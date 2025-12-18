#include<iostream>
using namespace std;
int fibo(int n)
{
    int c;
    //base
    if(n==0)
    {
        return 0;
    }
    if(n==1)
    return 1;
    //rec
    return c=fibo(n-1)+fibo(n-2);
}
int main()
{
    int n;
    cin>>n;
    cout<<fibo(n);
}