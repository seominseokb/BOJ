#include <bits/stdc++.h>
using namespace std;

int num, result, idx;

int main()
{
    for(int i = 1; i <= 9; i++){
        cin >> num;
        if(result < num){
            result = num;
            idx = i;
        }
    }

    cout << result << '\n';
    cout << idx << '\n';

    return 0;
}