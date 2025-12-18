#include<iostream>
using namespace std;
//method 1
int sum(int a[100],int n)
{
    //base
    if(n==0)
    {
        return 0;
    }
    //rec
    return a[n-1]+sum(a,n-1);
}
//method 2
sum2(int a[100],int n)
{
    //base
    if(n==0)
    return 0;
    ///rec
    return a[0]+sum(a+1,n-1);
}
//method 3
int sum3(int a[100],int n,int i)
{//base
    if(i==n)
    return 0;
    //rec
    return a[i]+sum3(a,n,i+1);
}
int main()
{
    int n;
    cin>>n;
    int a[100];
    for (int i = 0; i < n; i++)
    {
        /* code */
        cin>>a[i];
    }
   cout<< sum(a,n);
   cout<<" "<<sum2(a,n);
   cout<<" "<<sum3(a,n,0);
}