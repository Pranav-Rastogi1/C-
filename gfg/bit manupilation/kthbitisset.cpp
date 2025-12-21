#include<iostream>
using namespace std;
//m1
// bool kthisset(int n,int k)
// {
//     if(n&(1<<(k-1)!=0))
//     {
//        return true;
//     }
//     return false;
// }

//m2
bool kthisset(int n,int k)
{
    if((n>>(k-1))&1==1)
    return true;
    return false;
}
int main()
{
    int n,k;
    cout<<" enter n & k"<<endl;
    cin>>n>>k;
    if(kthisset(n,k))
    cout<<"yes";
    else 
    cout<<"no";
}