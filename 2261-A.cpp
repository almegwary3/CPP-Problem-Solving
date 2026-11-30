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

        int first = -1;
        int last = -1;
        int k=0;

        for (int i = 0; i < n; i++)
        {
            if (s[i] == '1') {
                k++;
                if (first == -1)
                {
                    first = i;
                }
                last = i;
            }

            if (k == 2)
                cout << 1 << endl;
            else
                cout << last - first << endl;    
            }
            }
}