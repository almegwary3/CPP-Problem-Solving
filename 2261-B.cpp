

// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int t;
//     cin >> t;

//     while (t--)
//     {
//         int n;
//         cin >> n;

//         int result = 0;

//         int a[n];
//         for(int i = 0 ; i < n ; i++ )
//         {
//             cin>>a[i];
//         }

//         for(int i = 0 ; i < n ; i++ )
//         {

//             if(a[i]==0)
//             {
//                 result=result | a[i];
//             }
//             else if(i + 1 < n && a[i] == a[i+1])
//             {
//                 result=result | a[i];
//             }
//             else if(i + 1 < n && a[i] < a[i+1])
//             {
//                a[i]+=1;
//                result=result | a[i];
//             }
//             else if(i + 1 < n && a[i] > a[i+1])
//             {
//                 a[i+1]+=1;
//                 result=result | a[i];
//             }
//             else
//             {
//                 result=result | a[i];
//             }

//         }
//         cout<<result<<endl;
//     }

// }


#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        int result = 0;

        int a[n];
        for(int i = 0 ; i < n ; i++ )
        {
            cin>>a[i];
        }

        for(int i = 0 ; i < n ; i++ )
        {
            result = result | a[i];   // السطر الجديد: القيمة الأصلية قبل التعديل

            if(a[i]==0)
            {
                result=result | a[i];
            }
            else if(i + 1 < n && a[i] == a[i+1])
            {
                result=result | a[i];
            }
            else if(i + 1 < n && a[i] < a[i+1])
            {
               a[i]+=1;
               result=result | a[i];
            }
            else if(i + 1 < n && a[i] > a[i+1])
            {
                a[i+1]+=1;
                result=result | a[i];
            }
            else
            {
                result=result | a[i];
            }
        }
        cout<<result<<endl;
    }
}