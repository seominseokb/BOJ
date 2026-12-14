#include <bits/stdc++.h>
using namespace std;

int T, R;
string S;

int main()
{
    cin >> T;

    while(T--){
        cin >> R >> S;

        for(char s : S){
            for(int r = 0; r < R; r++)
                cout << s;
        }
        cout << '\n';
    }
}