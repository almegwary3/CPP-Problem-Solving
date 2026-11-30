
#include<bits/stdc++.h>
using namespace std;

int main()
{
    int s,n;
    cin>>s>>n;

    int x[n],y[n];
    int kirito = s;
    
    int i;
    for(i = 0 ; i < n ; i++)
        cin>>x[i]>>y[i];

    i = 0;

    while(i < n)
    {
        if(kirito > x[i])
        {
            kirito += y[i];
            i++;
        }  
        else
        {
            cout<<"NO"<<endl;
            return 0;
        }
    }

    cout<<"YES"<<endl;
}

