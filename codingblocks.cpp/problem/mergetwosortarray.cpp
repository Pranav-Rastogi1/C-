// merge 2 sorted array without using auxilary array
#include<iostream>
using namespace std;
//approach 1 T.C.  O(n^2)
// void merge2sortedarray(int a[],int b[],int m,int n)
//  { int j=0;
//     for(int i=m ;i<m+n;i++)
//     {
//         a[i]=b[j++];
//     }
//     //using bubble sort it n(n-1)/2 comparision , ie it take 21 comparision 
//     for(int i=0;i<m+n-1;i++)
//     {
//         for(int j=0;j<m+n-1-i;j++)
//         {
//             if(a[j+1]<a[j])
//             swap(a[j],a[j+1]);
//         }
//     }
//     for(int i=0;i<m+n;i++)
//     {
//         cout<<a[i]<<" ";
//     }
//  }

//approach 2 T.C. O(n) overall m+n comparision
void merge2sortedarray(int a[],int b[],int m,int n){
    int i=m-1,j=n-1,k=m+n-1;//i=4,j=3,k=7
    while(i>=0&&j>=0)
    {
        if(a[i]<b[j])//a[i]=10, b[j]=9 10>9 so
        {
            a[k--]=b[j--];
        }
        else
        {
            a[k--]=a[i--];//a[k]=a[i] =>10
        }
    }
    while(i>=0)
    {
        a[k--]=a[i--];
    }
    while(j>=0)
    {
        a[k--]==b[j--];
    }
    for(int i=0;i<m+n;i++)
    {
        cout<<a[i]<<" ";
    }
}

int main()
{
    int a[]={2,5,8,10};
    int b[]={3,7,9};
    int m=4,n=3;
    merge2sortedarray(a,b,m,n);
    return 0;
}