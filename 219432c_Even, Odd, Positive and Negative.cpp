/*
Given N numbers. Count how many of these values are even, odd, positive and negative.

Input
First line contains one number N (1 ≤ N ≤ 103) number of values.

Second line contains N numbers (-105 ≤ Xi ≤ 105).

Output
Print four lines with the following format:

First Line: "Even: X", where X is the number of even numbers in the given input.

Second Line: "Odd: X", where X is the number of odd numbers in the given input.

Third Line: "Positive: X", where X is the number of positive numbers in the given input.

Fourth Line: "Negative: X", where X is the number of negative numbers in the given input.

Example
Input
5
-5 0 -3 -4 12
Output
Even: 3
Odd: 2
Positive: 1
Negative: 3
Note
First Example :

Even Numbers are : 0, -4 , 12

Odd Numbers are : -5 , -3

Positive Numbers are : 12

Negative Numbers are : -5 , -3 , -4

*/

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int N;
    cin >> N;
    int X;
    int count = 0;
    int counta = 0;
    int countable = 0;
    int countapp = 0;
    for (int i = 0;i < N;i++)
    {
        cin >> X;
        if (X % 2 == 0)
        {
            count++;

        }
        else {
            countapp++;
        }
        if (X > 0)
        {
            counta++;
        }
        if (X < 0)
        {
            countable++;
        }
    }

    cout << "Even: " << count << endl;

    cout << "Odd: " << countapp << endl;

    cout << "Positive: " << counta << endl;

    cout << "Negative: " << countable << endl;

}