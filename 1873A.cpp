#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    string s = "abc";

    while (t--)
    {
        char a, b, c;
        cin >> a >> b >> c;
        if (s[0] == a && s[1] == b)
        {
            cout << "Yes" << endl;
        }
        else if (a == 'c' && c == 'a' || a == 'b' && b == 'a' || b == 'c' && c == 'b') {
            cout << "Yes" << endl;
        }
        else {
            cout << "No" << endl;
        }

    }

}