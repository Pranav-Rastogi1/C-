#include<iostream>
using namespace std;
void inc(int n)
{
    //base
    if(n==1)
   { cout <<1<<" ";
     return;}
    //rec
    cout<<n<<" ";
    inc(n-1) ;
   
}
int main()
{
    int n;
    cin >>n;
    inc(n);
    return 0;
}