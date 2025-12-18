#include<iostream>
using namespace std;
//method 1
bool sort(int a[100],int n){
    //base
    if(n==1)
    return true;
    //rec
    return a[0]<=a[1]&&sort(a+1,n-1);
}
//method 2
bool sort2(int a[],int n)
{
    //base
    if(n==1)
    return true;
    //rec
    return a[n-1]>=a[n-2]&&sort2(a,n-1);
}
//method 3
bool sort3(int a[],int n,int i)
{
    //base
    if(i==n-1)
    return true;
    //rec
    return sort3(a,n,i+1)&&a[i]<a[i+1];
}
int main()
{
    int n;
    cin>>n;
    int a[100];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
  cout<<  sort(a,n);
  cout<<sort2(a,n);
  cout<<sort3(a,n,0);
}