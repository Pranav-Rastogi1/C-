#include<iostream>
using namespace std;
int mul(int m,int n)
{
    //base
    if(n==0)
    return 0;
    //rec
    return m+mul(m,n-1);
}
int main()
{
    int m, n;
    cin>>m>>n;
    cout<<mul(m,n);
}