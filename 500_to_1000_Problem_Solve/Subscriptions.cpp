#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t; 
    cin>>t; 
    while(t--)
    {
        int n, x; 
        cin>>n>>x; 
        if(n % 6 == 0)
        {
            int r = n / 6;
            int result = x * r; 
            cout<<result<<endl; 

        } 
        else 
        {
            int r = (n/6) + 1; 
            int result = r * x; 
            cout<<result<<endl; 
        }
    }
    return 0; 
}