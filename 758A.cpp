#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    int a[n];
    for (int i = 0; i < n; i++)
        cin >> a[i];

    int k = a[0];
    int count = 0;
    sort(a, a + n, greater<int>());
    for (int i = 1; i < n; i++) {

        int diff = a[0] - a[i];
        count += diff;
    }
    cout << count << endl;
}