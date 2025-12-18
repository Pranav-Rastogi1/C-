#include<bits/stdc++.h>
using namespace std;
bool searchinrotated(int arr[],int n,int key)
{
    int s=0,e=n-1;
    int mid;
    while(s<=e)
    {
        mid=s+(e-s)/2;
        if(arr[mid]==key)
        return 1;
        else if(arr[mid]>=arr[0])
        {
            if( key < arr[mid] && key > arr[s] )
            {
                e=mid-1;
            }
            else{
                s=mid+1;
            }
        }
        else{
           if( key > arr[mid] and key < arr[e])
           {
            s = mid + 1;
           }
           else{
            e = mid - 1;
           }
        }
    }
    return 0;
}
int main()
{
    int n,key;
    cin>>n>>key;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cout<<searchinrotated(arr,n,key);
    return 0;
}