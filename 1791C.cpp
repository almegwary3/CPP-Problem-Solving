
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

        string s;
        cin >> s;

        int count = 0;
        int firstindex = 0;
        int lastindex = n - 1;

        while (firstindex < lastindex)
        {
            if (s[firstindex] == s[lastindex])
            {
                break;
            }

            if (s[firstindex] != s[lastindex])
            {
                count += 2;
                firstindex++;
                lastindex--;
            }
        }

        cout << s.length() - count << endl;
    }
}
