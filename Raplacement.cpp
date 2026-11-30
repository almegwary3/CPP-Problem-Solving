/* Given a number N and an array A of N numbers. Print the array after doing the following operations:

Replace every positive number by 1.
Replace every negative number by 2.
Input
First line contains a number N (2 ≤ N ≤ 1000) number of elements.

Second line contains N numbers (-105  ≤  Ai  ≤  105).

Output
Print the array after the replacement and it's values separated by space.

Example
Inpu
5
1 -2 0 3 4
Outpu
1 2 0 1 1 */
#include <iostream>
using namespace std;

int main()
{
    int N;
    cin >> N;

    long long arr[100000];
    for(int i = 0; i < N; i++)
        cin >> arr[i];

   
    for(int i = 0; i < N; i++)
    {
        if(arr[i]<0)
        {
            cout << "2"<<" " ;
        }
        else if(arr[i] == 0)
        {
            cout << "0"<<" " ;
        }
        else{
         cout << "1"<<" " ;

        }
    }

} 