
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, l;
    cin >> n >> l;

    double a[n];
    double NewArray[n];

    for (int i = 0;i < n;i++)
        cin >> a[i];

    sort(a, a + n);

    int firstnum = a[0] - 0;
    int last = l - a[n - 1];
    double tt;
    for (int i = 0;i < n - 1;i++)
    {
        tt = abs(a[i] - a[i + 1]) / 2.0;
        NewArray[i] = tt;
    }
    double ans = firstnum;
    ans = max(ans, (double)last);
    ans = max(ans, (double)*max_element(NewArray, NewArray + n - 1));
    cout << fixed << setprecision(10) << ans << endl;

}