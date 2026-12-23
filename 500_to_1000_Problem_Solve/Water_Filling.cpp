#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t; 
    cin>>t; 
    while(t--)
    {
        int a, b, c; 
        cin>>a>>b>>c; 
        if(a == 0 && b == 0 && c == 0)
        {
            cout<<"Water filling time"<<endl; 
        }
        else if(a == 0 && b == 0 && c == 1)
        {
            cout<<"Water filling time"<<endl; 
        }
        else if(a == 0 && b == 1 && c == 0)
        {
            cout<<"Water filling time"<<endl; 
        }
        else if(a == 1 && b == 0 && c == 0)
        {
            cout<<"Water filling time"<<endl; 
        }
        else 
        {
            cout<<"Not now"<<endl; 
        }
    }
    return 0; 
}