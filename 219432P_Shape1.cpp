/*
Given a number N. Print a face down right angled triangle that has N rows.

For more clarification see the example below.

Input
Only one line containing a number N (1 ≤ N ≤ 99).

Output
Print the answer according to the required above.

Example
Input

4
Output

****
***
**
*
Note
Don't print any extra spaces after symbol " * ".

*/  

#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    for (int i = N; i >= 1; i--) {     
        for (int j = 1; j <= i; j++) { 
            cout << "*";
        }
        cout << endl;                  
    }

    return 0;
}


