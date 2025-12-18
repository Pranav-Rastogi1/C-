#include<iostream>
using namespace std;
bool is7present(int arr[],int n,int i){
    //base case
    if(i==n)
    return false;
    //rec case
    if(arr[i]==7)
    return true;
    return is7present(arr,n,i+1);
}
int firstindexof7(int arr[],int n,int i)
{
    //base
    if(i==n)
    return -1;
    //rec
    if(arr[i]==7)
    return i;
    return firstindexof7(arr,n,i+1);
}
int lastindexof7(int arr[],int n,int i)
{
    //base
    if(i==-1)
    return -2;
    //rec
    if(arr[i]==7)
    return i;
    return lastindexof7(arr,n,i-1);
}
void all7index(int arr[],int n,int i)
{
    //base
    if(i==n)
    return;
    //rec
    if(arr[i]==7)
    cout<<i<<" ";
    return all7index(arr,n,i+1);
}
int main()
{
    int n=0;int arr[]={7,1,7,6,42,1,47,7,7,4,3,7,7};
    n=sizeof(arr)/sizeof(int);
   if(is7present(arr,n,0)==1)
   {
    cout<<"present"<<endl;
   }
   int i=firstindexof7(arr,n,0);
   if(i>=0)
    cout<<i<<endl;
    int j=lastindexof7(arr,n,n-1);
    if(j>=0)
    cout<<j<<endl;
    all7index(arr,n,0);
    return 0;
}