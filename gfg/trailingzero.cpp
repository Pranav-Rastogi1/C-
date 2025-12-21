#include<iostream>
using namespace std;
// int trailing(int n){
//     int f=1;
//     for(int i=1;i<=n;i++)
//     {
//         f*=i;
//     }
//     int r=0;
//     while(f%10==0)
//     {
//         r++;
//         f/=10;
//     }
//     return r;
// }
int trailing(int n)
{int res=0;
    for(int i=5;i<=n;i*=5)
     {
        res+=n/i;
     }
     return res;
}
int main()
{int n;
cin>>n;
   cout<< trailing(n);
    return 0;
}