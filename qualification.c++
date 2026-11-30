#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, a;
    cin >> n >> a;
    a--; // نحول لـ 0-based

    vector<int> t(n);
    for (int i = 0; i < n; i++) cin >> t[i];

    int ans = 0;

    for (int d = 0; d < n; d++) {
        int left = a - d;
        int right = a + d;

        if (left >= 0 && right < n) {
            if (t[left] == 1 && t[right] == 1)
                ans += (left == right ? 1 : 2);
        }
        else if (left >= 0) {
            if (t[left] == 1) ans++;
        }
        else if (right < n) {
            if (t[right] == 1) ans++;
        }
    }

    cout << ans << endl;
}