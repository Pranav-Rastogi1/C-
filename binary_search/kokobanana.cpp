#include<iostream>
using namespace std;
int solve(int n,int w,int arr[])
{
    int sum=0, e=arr[n-1];
    for(int i=0;i<n;i++)
    {
        sum+=arr[i];
    }
    int s=sum/w,mid,ans;
    while(s<=e)
    {
        mid=(s+e)/2;
        int totaltime=0;
        for(int i=0;i<n;i++)
        {
            totaltime+=arr[i]/mid;
            if(arr[i]%mid){
                totaltime++;//agar bach jaya
            }
        }
        if(totaltime>w)
        {
            s=mid+1;
        } 
        else{
            e=mid-1;
            ans=mid;
        }   
    }
    return ans;
}   
int main(){
    int n=4,w=8;
    int arr[]={3 ,6,7,11};
    cout<<solve(n,w,arr);   
}