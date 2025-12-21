#include<iostream>
using namespace std;
void leader(int arr[],int n)
{
    //o(n^2)
    // for(int i=0;i<n;i++)
    // {
    //     bool flag=false;
    //     for(int j=i+1;j<n;j++)
    //     {
    //         if(arr[i]<=arr[j])
    //         {
    //             flag =true;
    //             break;
    //         }
    //     }
    //     if(flag==false)
    //     {
    //         cout<<arr[i]<<" ";
    //     }
    // }
    //o(n)
        int l=arr[n-1];
        cout<<l<<" ";
        for(int i=n-2;i>=0;i--)
        {
            if(l<arr[i])
            {
                l=arr[i];
                cout<<arr[i]<<" ";
            }
        }
}
int main()
{
    int arr[]={7,10,4,10,6,5,2,3};
    int n;
    n=sizeof(arr)/sizeof(int);
    leader(arr,n);
}