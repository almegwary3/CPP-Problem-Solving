#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int arr[n];

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int *left = arr;
    int *right = arr + n - 1;
    int temp;

    while (left < right)
    {
        temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }

    for (int *ptr = arr; ptr < arr + n; ptr++)
        cout << *ptr << " ";
    cout << endl;
}

-- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -- -

#include <iostream>
#include <cmath>
                                                                                                                                          using namespace std;
int main()
{
    int n;
    cin >> n;
    int count = 0;
    int arr[n];
    int *ptr = arr;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        if (arr[i] % 2 == 0)
        {

            count++;
            (*ptr)++;
        }
    }
    cout << "Even Count " << count << endl;
}