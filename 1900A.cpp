#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        string s;
        cin >> n >> s;
        int counter = 0;
        int threepoints = 0;
        bool hasthree = false;

        for (int i = 0; i < n;i++)
        {
            if (s[i] == '.' && s[i] != '#')
            {
                counter++;
                threepoints++;
                if (threepoints >= 3)
                {
                    hasthree = true;
                }

            }
            else {
                threepoints = 0;
            }

        }
        if (hasthree)
        {

            cout << 2 << endl;
        }
        else {
            cout << counter << endl;
        }

    }

}