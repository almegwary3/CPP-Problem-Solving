#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    int n[t];

    int counter = 0;

    for (int i = 0; i < t; i++)
        cin >> n[i];


    int minnum = n[0];
    int maxnum = n[0];


    for (int i = 1; i < t; i++)
    {
        if (n[i] > maxnum)
        {
            counter++;
            maxnum = n[i];
        }
        else if (n[i] < minnum)
        {
            counter++;
            minnum = n[i];
        }
    }
    cout << counter;
}