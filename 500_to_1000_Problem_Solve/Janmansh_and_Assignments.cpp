#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t; 
    cin>>t; 
    while(t--)
    {
        int x; 
        cin>>x; 
        int r = 10 - x ; 
        if(r < 3)
        {
            cout<<"No"<<endl; 
        }
        else
        {
            cout<<"Yes"<<endl; 
        }
    }
    return 0; 
}