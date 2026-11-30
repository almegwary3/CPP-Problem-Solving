
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, k, b;
        cin >> n >> k >> b;

        long long fresh = 0;
        long long jusic = 0;
        long long sum = 0;
        long long a[n];

        for (int i = 0; i < n; i++)
            cin >> a[i];

        for (int i = 0; i < n; i++)
            fresh += a[i];

        sort(a, a + n);


        for (int i = 1; i <= n / k; i++)
        {
            jusic += a[(i - 1) * k];
            sum = max(fresh, fresh - accumulate(a, a + i * k, 0LL) + 1LL * i * b);
        }

        cout << sum << endl;
    }
}