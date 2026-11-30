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

        int a[n];

        int counter = 0;
        int maxcounter = 0;

        for (size_t i = 0; i < n; i++)
            cin >> a[i];

        for (size_t i = 0; i < n; i++)
        {
            if (a[i + 1] == 0)
            {
                counter++;
                if (counter > maxcounter) {
                    maxcounter = counter;
                }
            }
            else {
                counter = 0;
                maxcounter = counter;
            }

        }
        cout << maxcounter << endl;




    }

}