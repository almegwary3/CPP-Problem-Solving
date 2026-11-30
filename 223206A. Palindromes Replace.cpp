/*
As it is known Saeed loves palindrome too much. A palindrome is a string that reads the same forwards as backwards.

One day his best friend Mina gave him a string and told him that this string was a palindrome.

When Saeed arrived home he found that some letters are missing and replaced them with '?' letter and now he wonders
 if there is a way to replace all the '?' with lowercase letters so that the final string is a palindrome.

If there are multiple such strings, choose the lexicographically smallest one.

Input
The input consists of a single line containing the string S
 (1≤|S|≤100)
.

|S| means the length of the string.

It is guaranteed that S consists of lowercase letters ('a'–'z') and '?'.

Output
Output -1 if it is impossible to get a palindrome by replacing all the '?'.

Otherwise, print the lexicographically smallest palindrome string you can get after replacing all the '?' with lowercase letters.

Examples
Input
a?z?
Output
azza
Input
aba
Output
aba

*/


#include <bits/stdc++.h>
using namespace std;

int main()
{
    string text;
    cin >> text;

    for (int i = 0; i < text.length() / 2; i++)
    {
        if (text[i] == text[text.length() - 1 - i])
        {
            // لا شيء
        }
        else if (text[i] == '?' && text[text.length() - 1 - i] == '?')
        {
            text[i] = 'a';
            text[text.length() - 1 - i] = 'a';
        }
        else if (text[i] == '?' && text[text.length() - 1 - i] != '?')
        {
            text[i] = text[text.length() - 1 - i];
        }
        else if (text[i] != '?' && text[text.length() - 1 - i] == '?')
        {
            text[text.length() - 1 - i] = text[i];
        }
        else
        {
            cout << -1 << endl;
        }
    }

    if (text.length() % 2 == 1 && text[text.length() / 2] == '?')
    {
        text[text.length() / 2] = 'a';
    }

    cout << text << endl;
}