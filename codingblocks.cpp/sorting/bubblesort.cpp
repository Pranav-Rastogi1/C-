#include<bits/stdc++.h>
using namespace std;
int main()
{
    int arr[]={ 7,1,2,3,5,4,6};
    int n=sizeof(arr)/sizeof(int);
  //sabse bad element last mein
  // 4 3 2 1 5
    // for(int j=0;j<=3;j++)
    // {
    //     if(arr[j]>arr[j+1])
    //     {
    //         swap(arr[j],arr[j+1]);
    //     }
    // }
    // for(int i=0;i<n;i++)
    // {
    //     cout<<arr[i]<<" ";
    // }
    // cout<<endl;
    // //second largest
    // // 3 2 1 4 5
    // for(int j=0;j<=2;j++)
    // {
    //     if(arr[j]>arr[j+1])
    //     {
    //         swap(arr[j],arr[j+1]);
    //     }
    // }
    // for(int i=0;i<n;i++)
    // {
    //     cout<<arr[i]<<" ";
    // }
    // cout<<endl;
    // //third largset
    // // 2 1 3 4 5 
    // for(int j=0;j<=1;j++)
    // {
    //     if(arr[j]>arr[j+1])
    //     {
    //         swap(arr[j],arr[j+1]);
    //     }
    // }
    // for(int i=0;i<n;i++)
    // {
    //     cout<<arr[i]<<" ";
    // }
    // cout<<endl;
    // //fourth largest
    //isko karte hi smallest element apni jagay pe a gaya  i.e. loop 1 kamm chalega 
    // // 1 2 3 4 5  
    // for(int j=0;j<=0;j++)
    // {
    //     if(arr[j]>arr[j+1])
    //     {
    //         swap(arr[j],arr[j+1]);
    //     }
    // }
    // for(int i=0;i<n;i++)
    // {
     //     cout<<arr[i]<<" ";
    // }
    // cout<<endl; 


    
    // //APPROACH 1 
    // for(int i=0;i<=n-2;i++)
    // {
    //     for(int j=0;j<=n-2-i;j++)
    //     {
    //          if(arr[j]>arr[j+1])
    //         {
    //           swap(arr[j],arr[j+1]);
    //         }
    //     }
    // }
    // for(int i=0;i<n;i++)
    // {
    //      cout<<arr[i]<<" ";
    // }
    // cout<<endl;
    // //APPROACH 2
    // for(int i=1;i<=n-1;i++)
    // {
    //     for(int j=0;j<=n-1-i;j++)
    //     {
    //          if(arr[j]>arr[j+1])
    //         {
    //           swap(arr[j],arr[j+1]);
    //         }
    //     }
    // }
    // for(int i=0;i<n;i++)
    // {
    //      cout<<arr[i]<<" ";
    // }
    // cout<<endl;
     
 //optimize bubble sort
    for(int i=1;i<=n-1;i++)
    { bool f=false;
       cout<<i<<endl; 
        for(int j=0;j<=n-1-i;j++)
        {
             if(arr[j]>arr[j+1])
            { 
              swap(arr[j],arr[j+1]);
              f=true;
            }
        }
        if(f==false)
        break;
    }
    for(int i=0;i<n;i++)
    {
         cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}