#include<iostream>
#include<algorithm>
using namespace std;
int maxevenodd(int arr[],int n)
{
    //o(n^2)
    // int res=1;
    // for(int i=0;i<n;i++)
    // {   
    //     int count=1;
    //     for(int j=i+1;j<n;j++)
    //     {
    //         if((arr[j]%2==0&&arr[j-1]%2!=0)||(arr[j]%2!=0&&arr[j-1]%2==0))
    //         {
    //             count++;
    //         }
    //         else 
    //         break;
    //     }
    //     res=max(res,count);
    // }
    // return res;
    //o(n) kadane algorithm
    int res=1,count=1;
    for(int i=1;i<n;i++)
    {
        if((arr[i]%2==0&&arr[i-1]%2!=0)||(arr[i]%2!=0&&arr[i-1]%2==0))
        {
            count++;
            res=max(count ,res);
        }
        else 
        count=1;
    }
    return res;
}
int main()
{
    int arr[]={5,10,20,3,8};
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<<maxevenodd(arr,n);
}