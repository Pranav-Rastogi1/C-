#include<iostream>
using namespace std;
int reverse(int n)
{
   int rev=0;
   while(n>0)
   {
    if(n&1){
      rev^=1;
   rev= rev<<1;   
    }
    else
    rev<<=1;
    n>>=1;
   }
   return rev;
}
int main()
{
    int n;
    cin>>n;
    cout<<reverse(n);
    return 0;
}