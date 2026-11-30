/*
Bob is preparing to pass IQ test. The most frequent task in this test is to find out which one of the given n numbers differs from the others.
 Bob observed that one number usually differs from the others in evenness. Help Bob — to check his answers,
 he needs a program that among the given n numbers finds one that is different in evenness.

Input
The first line contains integer n (3 ≤ n ≤ 100) — amount of numbers in the task. The second line contains n space-separated natural numbers, not exceeding 100.
 It is guaranteed, that exactly one of these numbers differs from the others in evenness.

Output
Output index of number that differs from the others in evenness. Numbers are numbered from 1 in the input order.

Examples
Input
5
2 4 7 8 10
Output
3
Input
4
1 2 1 1
Output
2

*/


#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int countOdd = 0;
    int countEven = 0;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];

    for (size_t i = 0; i < n; i++)
    {
        if (v[i] % 2 != 0)
        {
            countOdd++;
        }
        else
        {
            countEven++;

        }

    }
    if (countEven > countOdd)
    {
        for (size_t i = 0; i < n; i++)
        {
            if (v[i] % 2 != 0)
            {
                cout << i + 1 << endl;
            }
        }
    }
    else if (countOdd > countEven)
    {
        for (size_t i = 0; i < n; i++)
        {
            if (v[i] % 2 == 0)
            {
                cout << i + 1 << endl;
            }
        }
    }

}