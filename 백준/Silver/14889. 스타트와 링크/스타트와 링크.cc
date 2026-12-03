#include <bits/stdc++.h>
using namespace std;

int N, R, result = 987654321;
int a[24][24];
int team[24];

void combi(int s, vector<int>& b){
    if(b.size() == R){
        memset(team, 0, sizeof(team));
        
        for(int i : b)
            team[i] = 1;

        int stats1 = 0, stats2 = 0;
        for(int p = 0; p < N; p++){
            for(int i = 0; i < N; i++){
                if(team[p] == 1 && team[p] == team[i])
                    stats1 += a[p][i];
                if(team[p] == 0 && team[p] == team[i])
                    stats2 += a[p][i];
            }
        }

        result = min(result, abs(stats1 - stats2));
        
        return;
    }

    for(int i = s + 1; i < N; i++){
        b.push_back(i);
        combi(i, b);
        b.pop_back();
    }
}

int main()
{
    cin >> N;

    R = N / 2;

    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            cin >> a[i][j];
        }
    }

    vector<int> b;
    combi(-1, b);

    cout << result << '\n';

    return 0;
}