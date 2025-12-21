#include<iostream>
using namespace std;
// int flipbit(int a,int b)
// {
//     int c=0;
//     while(a>0)
//     {
//         int d=a&1;
//         if(b^d==15)
//         {
//             c++;
//         }
//         a>>=1;
//         b>>=1;
//     }
//     return c;
// }
int flipbit(int a,int b)
{int d=0;
    int c=a^b;
    while(c!=0)
    {
        c=c&(c-1);
        d++;
    }
    return d;
}
int main()
{
    int a,b;
    cin>>a>>b;
   cout<< flipbit(a,b);
   return 0;
}