#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int l, a, b;
        cin >> l >> a >> b;

        int counter = 0;

        vector<int> index_a;
        vector<int> index_b;

        for (int i = 0, pos = 0; i < l; i++)
        {
            if (i > 0 && pos == 0)
                break;

            index_a.push_back(pos);
            pos = (pos + a) % l;
        }

        for (int i = 0, pos = 0; i < l; i++)
        {
            if (i > 0 && pos == 0)
                break;

            index_b.push_back(pos);
            pos = (pos + b) % l;
        }

        for (size_t i = 0; i < index_a.size(); i++)
        {
            for (size_t j = 0; j < index_b.size(); j++)
            {
                if (index_a[i] == index_b[j])
                {
                    counter++;
                }
            }
        }

        cout << counter << endl;
    }

}