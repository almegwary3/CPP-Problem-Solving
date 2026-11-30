#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        string a, b;
        cin >> a >> b;

        for (int i = 0;i < a.length();i++)
            for (int j = 0;j < b.length();j++)
                swap(a[0], b[0]);


        cout << a << " " << b << endl;
    }
}