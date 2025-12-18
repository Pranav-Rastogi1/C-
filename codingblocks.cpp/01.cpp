#include<iostream>
using namespace std;
int maxprice(int price[],int l,int r,int day){
    if(l>r){
       return 0;
    }
    int op1=price[l]*day+maxprice(price,l+1,r,day+1);
    int op2=price[r]*day+maxprice(price,l,r-1,day+1);
    return max(op1,op2);
}
int main(){
    int price[100]={2,3,5,1,4};
    int l=0;
    int r=4;
    int day=1;
    cout<<maxprice(price,l,r,day);
}