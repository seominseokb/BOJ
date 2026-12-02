#include <bits/stdc++.h>
using namespace std;

int d;
vector<int> dice;

int main()
{
    for(int i = 0; i < 3; i++){
        cin >> d;
        dice.push_back(d);
    }

    sort(dice.begin(), dice.end());

    if(dice[0] == dice[1] && dice[1] == dice[2])
        cout << 10000 + (dice[0] * 1000) << '\n';
    if((dice[0] == dice[1] && dice[1] != dice[2]) || (dice[0] != dice[1] && dice[1] == dice[2]))
        cout << 1000 + (dice[1]* 100) << '\n';
    if(dice[0] != dice[1] && dice[1] != dice[2])
        cout << dice[2] * 100 << '\n';

    return 0;
}