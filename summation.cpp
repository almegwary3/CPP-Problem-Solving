#include <iostream>
using namespace std;

int main()
{
    int N;
    cin >> N;

    long long arr[100000];
    long long sum = 0;

    for (int i = 0; i < N; i++)
    {
        cin >> arr[i];
        sum += arr[i];
    }

    if (sum < 0)
    {
        cout << sum * -1 << endl;
    }
    else
    {
        cout << sum << endl;
    }
}