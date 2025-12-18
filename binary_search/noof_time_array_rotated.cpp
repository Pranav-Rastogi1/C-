#include<bits/stdc++.h>
using namespace std;
int searchinrotated(int arr[],int n)
{
    int s=0,e=n-1;
    int mid,ans=0;
    while(s<=e)
    {
        mid=s+(e-s)/2;
        if(arr[mid]>=arr[0])
        {
            s=mid+1;
        }
        else{
            ans=mid;
            e=mid-1;
        }
    }
    return ans;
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
    cout<<(n-searchinrotated(arr,n))%n;
    return 0;
}