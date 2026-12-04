#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    string s[t];

    for (int i = 0; i < t; i++)
        cin >> s[i];

    int cnt = std::count(s, s + t, s[0]);

    int diff = t - cnt;

    if (cnt > diff)
    {
        cout << s[0] << endl;
    }
    else
    {
        for (int i = 0; i < t; i++)
        {
            if (s[i] != s[0])
            {
                cout << s[i] << endl;
                break;
            }
        }
    }
}