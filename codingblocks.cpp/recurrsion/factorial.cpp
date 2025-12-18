#include<iostream>
using namespace std;
fact(int n){
    int f=1;
    //base
    if(n==0)
    return 1;
    //rec
    f=n*fact(n-1);
    return f;
}
int main()
{
    int n;
    cin>>n;
   cout<< fact(n);
}