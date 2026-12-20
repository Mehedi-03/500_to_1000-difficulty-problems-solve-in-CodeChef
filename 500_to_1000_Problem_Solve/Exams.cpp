#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t; 
    cin>>t; 
    while(t--)
    {
        int x, y , z; 
        cin>>x>>y>>z; 
        int t_student = x * y; 
        int h = t_student / 2; 
        if(z > h)
        {
            cout<<"YES"<<endl; 
        }
        else
        {
            cout<<"NO"<<endl; 
        }
    }
    return 0; 
}