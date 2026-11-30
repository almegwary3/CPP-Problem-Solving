#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s1, s2;
        cin >> s1 >> s2;

        int total = 0;
        for (char c : s1) if (c == 'f') total++;
        for (char c : s2) if (c == 'f') total++;

        cout << (total % 2) << "\n";
    }
    return 0;
}