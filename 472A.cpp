
#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    cin >> n;

    if (n >= 12) {

        if (n % 2 == 0) {
            int y = n / 2;
            while (true) {
                bool evenfirst = false;
                bool eventwo = false;
                for (int i = 2; i * i <= y; i++) {
                    if (y % i == 0) {
                        evenfirst = true;
                        break;
                    }
                }
                for (int i = 2; i * i <= n - y; i++) {
                    if ((n - y) % i == 0) {
                        eventwo = true;
                        break;
                    }
                }

                if (evenfirst && eventwo) {
                    cout << y << " " << n - y << endl;
                    break;
                }
                y--;
            }

        }
        else {
            int x = n / 2;
            int numone = x - 1;
            int numtwo = x + 2;

            while (true) {

                bool first = false;
                bool second = false;

                for (int i = 2; i < numone; i++) {
                    if (numone % i == 0) {
                        first = true;
                        break;
                    }
                }

                for (int i = 2; i < numtwo; i++) {
                    if (numtwo % i == 0) {
                        second = true;
                        break;
                    }
                }

                if (first && second) {
                    cout << numone << " " << numtwo << endl;
                    break;
                }

                numone--;
                numtwo++;
            }
        }
    }


}
