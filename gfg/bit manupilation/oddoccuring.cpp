#include <iostream>
using namespace std;
int odd(int arr[],int n)
{
    int ans=0;
    for(int i=0;i<n;i++)
    {
        ans=ans^arr[i];
    }
    return ans;
}
int main()
{
    int arr[]={5,5,3,2,4,6,7,6,2,3,4};
    int n=sizeof(arr)/sizeof(int);
    cout<<odd(arr,n);
} 