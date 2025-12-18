#include <bits/stdc++.h>
using namespace std;
bool ispossible(int n, int m , int arr[] ,int curr)
{
    int student=1;
    int sum=0;
    for(int i=0;i<n;i++)
    {
        // if(arr[i]>sum)
        // {
        //     return false;
        // }
        if(sum+arr[i]>curr)
        {
            student++;
            sum=arr[i];
            if(student>m)
            return false;
        }
        else{
            sum+=arr[i];
        }
    }
    return true;
}
int findpage( int n, int m , int arr[] )
{
    int mx=arr[0];
    int sum=0;
    for(int i=0;i<n;i++)
    {
        sum+=arr[i];
        mx=max(mx,arr[i]);
    }
    int s=mx,e=sum,ans=-1;
    while(s<=e)
    {
        int mid=(s+e)/2;
        if(ispossible(n,m,arr,mid))
        {
            ans=mid;
            // cout<<" "<<ans<<" ";
            e=mid-1;
        }
        else{
            s=mid+1;
        }
    }
    return ans;
}
int main(){
    int n, m,arr[10000];
    cin>>n>>m;
    for( int i = 0 ; i < n; i++ )
    {
        cin>>arr[i];
    }
    cout<<findpage(n,m,arr);
}