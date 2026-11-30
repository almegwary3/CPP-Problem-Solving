/*
Given a number N and an array A of N numbers. Print the array after doing the following operations:

Find minimum number in these numbers.
Find maximum number in these numbers.
Swap minimum number with maximum number.
Input
First line contains a number N (2 ≤ N ≤ 1000) number of elements.

Second line contains N numbers ( - 105 ≤ Ai ≤ 105)

It's guaranteed that all numbers are distinct.

Output
Print the array after the replacement operation.

Example
Input
5
4 1 3 10 8
Output
4 10 3 1 8 
*/ 
#include<iostream>
using namespace std;
int main()
{
    int N;
    cin>>N;

    long long arr[10000];
    for(int i=0; i<N; i++)
        cin>>arr[i];

    long long max = arr[0];
    long long min = arr[0];

    for (int i = 0; i < N; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }

    for (int i = 0; i < N; i++)
    {
        if (arr[i] == max)
        {
            arr[i] = min;
        }
        else if (arr[i] == min)
        {
            arr[i] = max;
        }
    }

    for (int i = 0; i < N; i++)
    {
        cout << arr[i] << " ";
    }

};