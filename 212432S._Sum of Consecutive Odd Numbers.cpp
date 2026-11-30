/*

memory limit per test256 megabytes
Given two numbers X and Y. Print the sum of all odd numbers between them, excluding X and Y.

Input
First line contains a number T (1 ≤ T ≤ 10) number of test cases.

Next T lines will contain two numbers X and Y (0 ≤ X, Y ≤ 104).

Output
Print the sum of all odd numbers between X and Y (excluding X and Y).

Example
InputCopy
3
5 6
10 4
4 9
OutputCopy
0
21
12

*/ 


#include <iostream>
#include <algorithm>
#include <string> 
using namespace std;


int main() {
   int n;
   cin>>n;
   int arr[100];
   
   for(int i=0; i<n; i++)
   {
    cin>>arr[i];
  }

  int index=arr[0];
  int countMax=0;

    for(int i=1; i<n; i++)
    {
      if(arr[i]>index)
      {
        index=arr[i];
        countMax = i;
      }
    }
       
    int mazenIndex=arr[0];
    int countMin=0;
    for (size_t i = 0; i < n; i++)
    {
      if(arr[i]<=mazenIndex)
      {
        mazenIndex=arr[i];
        countMin = i;
      }
    }
    int move= countMax + (n-1-countMin);
    if (countMax>countMin)
    {
      move--;
    }

    cout<<move<<endl;
    
    

  
}