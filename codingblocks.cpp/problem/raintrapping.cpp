#include<bits/stdc++.h>
using namespace std;
// int left[100000];
// int right[100000];
int water(int arr[1000000],int n)
{
    int left[100000];
    int right[100000];
    left[0]=arr[0];
    right[n-1]=arr[n-1];
    for(int i=1;i<n;i++)
    {
        left[i]=max(arr[i-1],left[i-1]);
    }
    for(int i=n-2;i>=0;i--)
    {
        right[i]=max(arr[i+1],right[i+1]);
    }
    int tw=0;
    for(int i=0;i<n;i++)
    {
        tw+=min(left[i],right[i])-arr[i];
    }
    return tw;
}
int main()
{
    int n;
    cin>>n;
    int arr[1000000];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cout<<water(arr,n);
    return 0;
}