#include <bits/stdc++.h>
using namespace std;

int main()
{
    int y, w;
    cin >> y >> w;

    int counter = 0;

    int maxx = max(y, w);

    for (int i = maxx; i <= 6; i++)
        counter++;

    int g = gcd(counter, 6);

    cout << counter / g << "/" << 6 / g << endl;
}