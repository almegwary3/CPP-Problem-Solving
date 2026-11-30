
#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long n, m;
    cin >> n >> m;

    long long cur = 1, result = 0;
    for (int i = 0; i < m; i++)
    {
        long long a;
        cin >> a;
        if(a>=cur){
            result+=a-cur;
        }
        else{
            result+=n-cur+a;
        }
        cur = a;

    }

    cout << result << endl;
}
    