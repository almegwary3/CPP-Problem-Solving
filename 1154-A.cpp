#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n = 4;

    int x[n];

    for (int i = 0;i < n;i++)
        cin >> x[i];

    sort(x, x + n);
    int lastnum;
    int multiplication;
    for (int i = n - 2;i >= 0;i--)
    {
        lastnum = x[n - 1];
        multiplication = lastnum - x[i];


        cout << multiplication << endl;
    }

}