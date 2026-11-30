#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;
        while (n >= 10)
        {
            int first = n / 10;
            int last = n % 10;
            cout << first + last << endl;
            break;
        }

    }

}
