#include <iostream>
using namespace std;
void odd(int arr[],int n)
{   
    int r=0,res1=0,res2=0;
    for(int i=0;i<n;i++)
    {
        r=r^arr[i];
    }
    int setbit=r&(~(r-1));//is numberv ki pheli bit
    for(int i=0;i<n;i++)
    {
        if(arr[i]&setbit)
        res1=res1^arr[i];
        else
        res2=res2^arr[i];
    }
    cout<<res1<<" "<<res2;
}
int main()
{
    int arr[]={5,5,3,2,4,6,7,6,2,3};
    int n=sizeof(arr)/sizeof(int);
    odd(arr,n);
} 