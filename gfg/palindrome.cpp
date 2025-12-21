#include<iostream>
using namespace std;
bool palindrome(int n)
{ int sum=0;
    int t=n;
    while(t)
    {
        int r=t%10;
        sum=sum*10+r;
        t/=10;
    }
    if(n==sum)
    return true;
    return false;
}
int main()
{  int n;
cin>>n;
if(palindrome(n))
cout<<"yes";
else
cout<<"false";
    return 0;
}