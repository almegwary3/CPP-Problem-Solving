
#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> arry;

    for (int i = 1; arry.size() < 1000; i++)
    {
        if (i % 3 != 0 && i % 10 != 3)
        {
            arry.push_back(i);
        }
    }

    int t;
    cin >> t;

    while (t--)
    {
        int k;
        cin >> k;

        cout << arry[k - 1] << endl;
    }

    return 0;
}
