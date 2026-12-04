#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long n, k;
    cin >> n >> k;
    long long sum;

    vector<long long> sumplanks;

    int h[n];
    for (int i = 0;i < n;i++)
        cin >> h[i];

    for (int i = 0;i < n;i++)
    {
        for (int j = i + 1;j < k;j++)
        {
            sum = 0;
            sum += h[i];
        }
        sumplanks.push_back(sum);
    }

}