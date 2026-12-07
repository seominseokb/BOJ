#include <bits/stdc++.h>
using namespace std;

int N, num;
map<int, int> mp;

int main()
{
    cin >> N;
    for(int n = 0; n < N; n++){
        cin >> num;
        auto it = mp.find(num);
        if(it != mp.end())
            mp[num]++;
        else
            mp[num] = 1;
    }
    cin >> num;
    cout << mp[num] << '\n';

    return 0;
}