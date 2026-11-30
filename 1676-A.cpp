#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        string n;
        cin >> n;
        int digit;
        int digit2;
        vector<int>arr1;
        vector<int>arr2;

        if (n.length() >= 6) {

            string FirstDigit = n.substr(0, 3);
            string LastDigit = n.substr(n.length() - 3, 3);

            int sum = 0;
            int sum1 = 0;

            for (char c : FirstDigit)
            {
                sum += c - '0';
            }
            for (char c : LastDigit)
            {
                sum1 += c - '0';
            }

            if (sum1 == sum)
            {
                cout << "YES" << endl;
            }
            else {
                cout << "NO" << endl;

            }

        }

    }
}