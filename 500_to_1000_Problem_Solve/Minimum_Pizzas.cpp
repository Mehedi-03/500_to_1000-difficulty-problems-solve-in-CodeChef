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
        int result = n * x; 
        if(result % 4 == 0)
        {
            cout<<result / 4<<endl;
        }
        else
        {
            cout<<(result / 4) + 1<<endl; 
        }
    }
    return 0; 
}