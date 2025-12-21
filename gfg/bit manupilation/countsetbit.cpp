#include<iostream>
using namespace std;
//m1 
// int countset(int n)
// {
//     int count=0;
//     while(n!=0)
//     {
//         count+=n&1;
//         n>>=1;
//         // if(n&1==1)
//         // count++;
//         // n>>=1;
//     }
//     return count;
// }

//m2
int countset(int n)
{
    int count=0;
    while(n!=0){
    n=n&(n-1);
    count++;
    }
    return count;
}
int main()
{
    int n;
    cin>>n;
   cout<< countset(n);
}