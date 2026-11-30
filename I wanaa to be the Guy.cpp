#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int p;
    cin >> p;
    int a[p];
    for (int j = 0; j < p; j++) {
        cin >> a[j];
    }

    int q;
    cin >> q;
    int b[q];
    for (int i = 0; i < q; i++) {
        cin >> b[i];
    }

    bool ok = true;

    for (int level = 1; level <= n; level++)   
    {
        bool found = false;

        for (int j = 0; j < p; j++)
        {
            if (a[j] == level)
            {
                found = true;
                break;
            }
        }

        if (!found)
        {
            for (int i = 0; i < q; i++)
            {
                if (b[i] == level)
                {
                    found = true;
                    break;
                }
            }
        }

        if (!found)
        {
            ok = false;
            break;
        }
    }

    if (ok)
        cout << "I become the guy." << endl;
    else
        cout << "Oh, my keyboard!" << endl;
}