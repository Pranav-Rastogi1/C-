#include<iostream>
using namespace std;
bool ispossible(int mid,int n,int k,int arr[])
{
    int count=1,pos=arr[0];
    for(int i=0;i<n;i++)
    {
        if(pos+mid<=arr[i])
        {
            count++;
            pos=arr[i];
        }
    }
    if(count<k)
    {
        return 1;
    }
    else{
        return 0;
    }
}
int solve(int n,int k,int arr[])
{
    int s=1;
    int e,mid,ans=0;
    e=arr[n-1]-arr[0];
    while(s<=e){
        mid=(s+e)/2;
       
        if(ispossible(mid,n,k,arr))
        {
            e=mid-1;
        }
        else{
            ans=mid;
            s=mid+1;
        }
    }
    return ans;
}
int main(){
    int n=5,k=3;
    int arr[]={1,2,4,8,9};
    cout<<solve(n,k,arr);
    return 0;
}