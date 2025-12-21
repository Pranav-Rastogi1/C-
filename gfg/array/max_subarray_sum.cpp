#include<iostream>
#include<algorithm>
using namespace std;
int max_subarray_sum(int arr[],int n)
{
    //o(n^2)
    // int res=arr[0];
    // for(int i=0;i<n;i++)
    // {
    //     int sum=0;
    //     for(int j=i;j<n;j++)
    //     {
    //         sum=sum+arr[j];
    //     }
    //     res=max(res,sum);
    // }
    // return res;

    //o(n)   kadane algo(not for -ive no)
    // int res=arr[0],sum=0;
    // for(int i=0;i<n;i++)
    // {
    //     sum=sum+arr[i];
    //     if(sum<0)
    //     sum=0;
    //     res=max(res,sum);
    // }
    // return res;
    
    //o(n) kadane algo 
    int sum=0;int res=arr[0];
    for(int i=0;i<n;i++)
    {
        sum=max(sum+arr[i],arr[i]);
        res=max(res,sum);
    }
    return res;
}
int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
   int k= max_subarray_sum(arr,n);
   cout<<k;
}