/*
n the peaceful nights of Ramadan, the streets are decorated with beautiful glowing lanterns arranged in perfect square patterns. Each lantern shines as a bright star *, while the empty spaces remain dark.

The lantern masters follow a special artistic rule to draw the square:

The outer border of the square must always be fully lit.

The upper-left region of the square glows brightly.

The lower-right region also shines.

The remaining cells stay dark.

Given the size of the square n, help recreate the lantern pattern.

Input
A single integer n — the size of the square.

Output
Print the required n×n pattern using * for lit cells and spaces for dark cells.

Examples
Input
10
Output
**********
*****    *
*****    *
*****    *
*****    *
*    *****
*    *****
*    *****
*    *****
**********
Input
20
Output
********************
**********         *
**********         *
**********         *
**********         *
**********         *
**********         *
**********         *
**********         *
**********         *
*         **********
*         **********
*         **********
*         **********
*         **********
*         **********
*         **********
*         **********
*         **********
********************
Note
Follow the pattern exactly as described.

Do not print extra spaces at the end of lines.

The pattern must form a perfect square.

*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int division = n / 2;  

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if ((i == 0 || i == n-1 || j == 0 || j == n-1 || 
                (i < division && j < division) || 
                (i >= division && j >= division))) {
                cout << "*";   
            } else {
                cout << " ";   
            }
        }
        cout << endl;  
    }
}