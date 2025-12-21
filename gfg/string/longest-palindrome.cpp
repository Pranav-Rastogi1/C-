#include<iostream>
#include<vector>
using namespace std;
void palindrome(string s)
{
    vector<int>lower(26,0);
    vector<int>upper(26,0);
    for(int i=0;i<s.size();i++)
    {
        //checking for lower alphabet
        if(s[i]>='a')
        {
            lower[s[i]-'a']++;
        }
        //check for bigger
        else
        {
            upper[s[i]-'A']++;
        }
    }
    int count=0;
    bool odd=0;
    for(int i=0;i<26;i++)
    {
        //lower
        if(lower[i]%2==0)
        {
            count+=lower[i];
        }
        else{
            count=count+lower[i]-1;
            odd=1;
        }
        if(upper[i]%2==0)
        {
            count+=upper[i];
        }
        else{
            count=count+upper[i]-1;
            odd=1;
        }
    }
    cout<<count+odd;   
}
int main()
{
    string s={"aaaabbcdddde"};
    //  cout<<s.size();
    palindrome(s);
}