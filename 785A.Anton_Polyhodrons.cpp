


#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long n;
    cin >> n;
    static string text[200000];


    long long  count = 0;

    for (int i = 0; i < n; i++)
        cin >> text[i];

    for (int i = 0; i < n; i++)
    {
        if (text[i] == "Cube")
        {
            count = count + 6;
        }
        else if (text[i] == "Octahedron")
        {
            count = count + 8;
        }
        else if (text[i] == "Dodecahedron")
        {
            count = count + 12;
        }
        else if (text[i] == "Icosahedron")
        {
            count = count + 20;
        }
        else if (text[i] == "Tetrahedron")
        {
            count = count + 4;
        }


    }
    cout << count << endl;
}