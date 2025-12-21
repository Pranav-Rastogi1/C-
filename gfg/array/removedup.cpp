#include<iostream>
using namespace std;
int removedup(int arr[],int n)
{   //o(n)tc o(n) sc
    // int res =1;
    // int temp[n];
    // temp[0]=arr[0];
    // for(int i=1;i<n;i++)
    // {
    //     if(temp[res-1]!=arr[i])
    //    { temp[res]=arr[i];
    //     res++;
    //    }
    // }
    // for(int i=0;i<res;i++)
    // {
    //     arr[i]=temp[i];
    // }
    // return res;
    //o(n) tc
    int res=1;
    for(int i=0;i<n;i++)
    {
        int r=1;
        if(arr[i]!=arr[res-1])
        {
            arr[res]=arr[i];
            res++;
        }
    }
    return res;
}
int main(){
    int arr[1000];
    int n; cin>>n;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int a=removedup(arr,n);
    for(int i=0;i<a;i++)
    {
    cout<<arr[i]<<" ";
    }
}