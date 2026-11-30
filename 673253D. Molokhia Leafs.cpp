/*
During the holy month of Ramadan, Ibrahim's mother is preparing Iftar and cooking molokhia. The pot she uses can hold x
 liters of soup.

Molokia Soup
Ibrahim goes to the market to buy molokhia leafs. He finds n
 leafs. Each type can produce yi
 liters of molokhia soup. Each leaf costs 1 pound.

Ibrahim wants to:

Buy the minimum number of leafs needed to prepare at least x
 liters of molokhia.
Spend as little money as possible so he can save the remaining money to buy sweets.
If it is impossible to prepare x
 liters or the money don't enough to buy leafs, print -1.

Otherwise, print the amount of money Ibrahim will have left after buying the required leafs.

Input
The first line contains three integers n, m, and x (1≤n≤105,0≤m≤109,1≤x≤109)
 — the number of leafs, the amount of money Ibrahim initially has (pounds), and the pot capacity in liters.

The second line contains n integers y1,y2,...,yn
 (1≤yi≤109)
 — the amount of soup in liters that i
-th leaf can produce.

Output
If it is impossible to prepare x
 liters, print -1.

Otherwise, print the amount of money Ibrahim will have left after buying the required leafs.

Examples
Input
5 5 20
10 1 5 5 2
Output
2
Input
5 5 15
5 1 1 1 1
Output
-1


*/ 
#include <iostream>
#include <algorithm>
#include <string> 
using namespace std;


int main() {
  long long n, m, x;    cin >> n >> m >> x;
  long long arr[100005];
  long long index = 0;
  long long count = 0;
  for (int i = 0;i < n;i++)
  {
    cin >> arr[i];


  }
  sort(arr,arr+n);

  for (int i = 0;i < n;i++)
  {
    index += arr[i];
    count++;
    if (index >= x) break;
  }

  if (index<x || count>m)
  {
    cout << -1 << endl;
  }
  else {
    cout << m - count << endl;
  }

}