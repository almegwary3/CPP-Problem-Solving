#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, t;
    cin >> n >> t;

    int count = 0;
    int sum = 0;
    int a[n];

    for (int i = 0;i < n;i++)
        cin >> a[i];

    for (int i = 0;i < n;i++) {

        if (a[i] <= t) {
            sum += a[i];
            if (sum <= t)
            {
                count++;
            }
            else {
                sum -= a[i];
            }

        }
    }

    cout << count << endl;
}