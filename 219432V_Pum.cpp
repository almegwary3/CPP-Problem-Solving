/*

memory limit per test256 megabytes
Given a number N. Print N lines that describes PUM game.

For more clarification see the examples.

Input
Only one line containing a number N (1 ≤ N ≤ 20).

Output
Print the answer according to the required above.

Examples
Input
7
Output
1 2 3 PUM
5 6 7 PUM
9 10 11 PUM
13 14 15 PUM
17 18 19 PUM
21 22 23 PUM
25 26 27 PUM
Input
3
Output
1 2 3 PUM
5 6 7 PUM
9 10 11 PUM
Note
Don't print any extra spaces.

*/ 




#include <iostream>
#include <algorithm> 
using namespace std;

int main() {
   int N;
    cin >> N;
    int count=1;
    for(int i=0;i<N;i++){
      cout<<count<<" "<<count+1<<" "<<count+2<<" PUM"<<endl;
      count+=4;
    }
}