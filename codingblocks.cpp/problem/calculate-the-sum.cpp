// #include<iostream>
// using namespace std;
// int main()
// {
//     int arr[10000];
//     int n;
//     cin>>n;
//     for (int i = 0; i < n; i++)
//     {
//         /* code */
//         cin>>arr[i];
//     }
//     int q;
//     cin>>q;
//     int b[1000];
//     for(int i=0;i<q;i++)
//     {
//         cin>>b[i];
//     }
//     for(int i=0;i<q;i++)
//     {
//        int d=0;
//        int j=0;
//        while(j<n){
//         d=(j+n-i)%n;
//             int sum=0;
//         for(int k=0;k<q;k++)
//         {
//             sum=sum+(n+j-1)%n;
//         }
//         arr[j]=sum;
//        }
//     } 
//     for(int i=0;i<n;i++)
//     {
//         cout<<arr[i]<<"  ";
//     }
//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main()
// {
//     int arr[10000];
//     int n;
//     cin>>n;
//     for (int i = 0; i < n; i++)
//     {
//         /* code */
//         cin>>arr[i];
//     }
//     int q;
//     cin>>q;
//     int b[1000];
//     for(int i=0;i<q;i++)
//     {
//         cin>>b[i];
//     }
//     int x,j=0;
//     for(int i=0;i<q;i++)
//     {
//         b[i]=b[i]%n;
//         while(j<n)
//         {
//             x=0;
//             if(j-b[i]<0)
//             {
//                 x=n+j-b[i];
//             }
//             else{
//                 x=j-b[i];
//             }
//             arr[j]+=arr[x];
//             cout<<arr[j]<<"  ";
//             j++;
//         }
//     }
//         for(int i=0;i<n;i++)
//         {
//             cout<<arr[i]<<" "<<endl;
//         }
//         int sum=0;
//         for(int i=0;i<n;i++)
//         {
//             sum+=arr[i];
//         }
//         cout<<sum;
//         return 0;
// }




#include<iostream>
using namespace std;
int main()
{
    int arr[10000];
    int n;
    cin>>n;
    for (int i = 0; i < n; i++)
    {
        /* code */
        cin>>arr[i];
    }
    int q;
    cin>>q;
    int b[1000];
    int l[1000];
    for(int i=0;i<q;i++)
    {
        cin>>b[i];
    }
    for(int i=0;i<q;i++)
    {
      int d=0;
      int j=0;
      while(j<n){
        d=(j+n-b[i])%n;
        // cout<<" d: "<<d<<" ";
        
        int sum=0;
        sum=arr[d];
        sum=sum+arr[j];
        // cout<<" sum:"<<sum<<" ";
        
        l[j]=sum;
        // cout<<" "<<arr[j]<<" ";
        j++;
      }
      for(int i=0;i<n;i++)
      {
          arr[i]=l[i];
      }
    //   cout<<endl;
    } 
    int s=0;
    for(int i=0;i<n;i++)
    {   
      s+=arr[i] ;
    }
	cout<<s;
    return 0;
}