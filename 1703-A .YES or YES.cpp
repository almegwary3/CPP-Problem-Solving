
#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    string s;
    string s1 = "yes";

    while (t--)
    {
        cin >> s;
        bool Flag = true;

        if (s1.length() != s.length())
        {
            Flag = false;
        }
        else {
            for (int j = 0; j < s1.length(); j++) {

                s[j] = tolower(s[j]);

                if (s[j] != s1[j])
                {
                    Flag = false;
                    break;
                }
            }
        }
        if (Flag)
        {
            cout << "YES";
        }
        else {
            cout << "NO";
        }
        cout << endl;
    }

}