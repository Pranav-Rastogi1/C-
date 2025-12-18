// #include<iostream>
// using namespace std;
// void inc(int i,int n)
// {
//     //base
//     if(i==n)
//    { cout <<n <<" ";
//      return;}
//     //rec
//     cout<<i<<" ";
//     inc(i+1,n) ;
   
// }
// int main()
// {
//     int n;
//     cin >>n;
//     inc(1,n);
//     return 0;
// }
#include<iostream>
using namespace std;
void inc(int n)
{
    //base
    if(n==1)
   { cout <<1<<" ";
     return;}
    //rec
    inc(n-1) ;
    cout<<n<<" ";
}
int main()
{
    int n;
    cin >>n;
    inc(n);
    return 0;
}