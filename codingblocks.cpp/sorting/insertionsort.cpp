#include<iostream>
using namespace std;
int main()
{
    int arr[]={3,1,5,2,4};
    int n=sizeof(arr)/sizeof(int);
     for (int i=1;i<=n-1;i++)
         { int j;
            int ele=arr[i];
            for( j=i-1;j>=0;j--)
            {
              if(ele<arr[j])
              {
                arr[j+1]=arr[j];
              }
              else {
                break;  
              }
            }
            arr[j+1]=ele;
         }
        for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";}
          cout<<endl;
    return 0;
}