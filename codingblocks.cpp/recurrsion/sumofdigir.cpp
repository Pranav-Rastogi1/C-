#include<iostream>
using namespace std;
int sumofdigit(int n)
{
    //base case
     if(n==0)
     {
        return 0;
     }
    //rec case
    return sumofdigit(n/10)+n%10;
}
int main()
{
       int n; 
       cin>>n;
      cout<< sumofdigit(n);        
        return 0;
 }