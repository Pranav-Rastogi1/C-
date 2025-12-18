#include<iostream>
#include<cmath>
using namespace std;
int digit(int n);
int main(){
    int n;
    cin>>n;
   int arr[100];
   for(int i=0;i<n;i++)
   {
    cin>>arr[i];
   }
   for (int i=0;i<n-1;i++){
    for(int j=0;j<n-1;j++)
    {
        int n1 = arr[j]*pow(10,digit(arr[j+1]))+arr[j+1];
        int n2=arr[j+1]*pow(10,digit(arr[j]))+arr[j];
        if(n1>n2)
        {
            swap(arr[j],arr[j+1]);
        }
    }
   }
   for(int i=n-1;i>=0;i--)
   {
    cout<<arr[i];
   }
    return 0;
}
int digit(int n){
    int c=0;
    while(n>0)
    {
        int r=n%10;
        c++;
        n/=10;
    }
    return c;
}