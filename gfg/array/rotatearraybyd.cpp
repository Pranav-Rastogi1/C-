#include <iostream>
#include<algorithm>
using namespace std;
void reverse(int arr[],int l,int h)
{
    while(l<h)
    {
        swap(arr[l],arr[h]);
        l++;h--;
    }
}
void reversearray(int arr[],int n,int d)
{
//   //o(n) tc,o(d) sc    (isme shifting ho rahi hai)
//     int temp[d];
//     for(int i=0;i<d;i++)
//     {
//         temp[i]=arr[i];  //temp={1,2}
//     }
//     for(int i=d;i<n;i++)
//       arr[i-d]=arr[i];    //arr={3,4,5,4,5}
//     for(int i=0;i<d;i++)
//     {
//         arr[n-d+i]=temp[i]; //arr={3,4,5,1,2}
//     }
    //o(n) reversal algo
    //arr={1,2,3,4,5}
    reverse(arr,0,d-1);//arr={2,1,3,4,5}
    reverse(arr,d,n-1);//arr={2,1,5,4,3}
    reverse(arr,0,n-1);//arr={3,4,5,1,2}
}
int main()
{int n,d;
    cin>>n>>d;
int arr[n];
for(int i=0;i<n;i++){
    cin>>arr[i];
}
reversearray(arr,n,d);
for(int i=0;i<n;i++)
{
    cout<<arr[i]<<" ";
}
}