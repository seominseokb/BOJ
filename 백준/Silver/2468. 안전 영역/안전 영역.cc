#include <bits/stdc++.h>
using namespace std;

int N, maxRain, result;
int a[104][104], visited[104][104];
int dy[4] = {-1, 0, 1, 0};
int dx[4] = {0, 1, 0, -1};

void dfs(int y, int x, int r){
    for(int i = 0; i < 4; i++){
        int ny = y + dy[i];
        int nx = x + dx[i];

        if(ny < 0 || ny >= N || nx < 0 || nx >= N)
            continue;
        if(!visited[ny][nx] && a[ny][nx] > r){
            visited[ny][nx] = 1;
            dfs(ny, nx, r);
        }
    }

    return;
}

int main()
{
    cin >> N;

    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            cin >> a[i][j];
            maxRain = max(maxRain, a[i][j]);
        }
    }

    for(int rain = 0; rain <= maxRain; rain++){
        memset(visited, 0, sizeof(visited));
        int cnt = 0;

        for(int y = 0; y < N; y++){
            for(int x = 0; x < N; x++){
                if(!visited[y][x] && a[y][x] > rain){
                    dfs(y, x, rain);
                    cnt++;
                }
            }
        }

        result = max(result, cnt);
    }

    cout << result << '\n';

    return 0;
}