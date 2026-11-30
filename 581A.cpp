
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a, b;
    cin >> a >> b;

    int totalday = min(a, b);

    a -= totalday;
    b -= totalday;

    int totalday2 = max(a, b) / 2;

    cout << totalday << " " << totalday2 << endl;

}
