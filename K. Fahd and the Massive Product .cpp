/*
Fahd loves math and playing with incredibly large numbers. Recently, he challenged his friends with a seemingly impossible calculation.
He gave them two integers, A
 and B
, and asked them to find the exact product of all integers from A
 to B
 inclusive. That is, calculate P=A×(A+1)×(A+2)×⋯×B
.His friends quickly realized that calculating the exact value of P
 is impossible even for supercomputers because the numbers can be as huge as 109
, and the product would easily overflow any standard data type!Smiling, Fahd told them: "I don't need the exact value.
 Just tell me the sign of the product! Is it positive, negative, or exactly zero?"Can you write a program to help Fahd's 
 friends determine the sign of the product without actually doing the massive multiplication?

Input
The first and only line of the input contains two space-separated integers A
 and B
 (−109≤A≤B≤109
).

Output
If the product is positive, print Positive. If it is negative, print Negative. If it is zero, print Zero.

Examples
Input
1 3
Output
Positive
Input
-3 -1
Output
Negative
Input
-1 1
Output
Zero
Note
In the first example:

1×2×3=6 , is positive.

*/
#include <iostream>
using namespace std;

int main()
{
    long long A, B;
    cin >> A >> B;

    long long p = 1; 

    for (long long i = A; i <= B; i++)
    {
        if (i == 0)
        {
            p = 0;
            break;
        }
        else if (i < 0)
        {
            p *= -1; 
        }
    }

    if (p> 0)
        cout << "Positive" << endl;
    else if (p < 0)
        cout << "Negative" << endl;
    else
        cout << "Zero" << endl;
}