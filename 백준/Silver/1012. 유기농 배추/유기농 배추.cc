#include <bits/stdc++.h>
using namespace std;

int T, N, M, K, y, x, result;
int a[54][54], visited[54][54];
int dy[4] = {-1, 0, 1, 0};
int dx[4] = {0, 1, 0, -1};
vector<pair<int, int>> cabbage;

void dfs(int y, int x){
    for(int i = 0; i < 4; i++){
        int ny = y + dy[i];
        int nx = x + dx[i];

        if(ny < 0 || ny >= N || nx < 0 || nx >= M)
            continue;
        if(a[ny][nx] == 1 && !visited[ny][nx]){
            visited[ny][nx] = 1;
            dfs(ny, nx);
        }
    }

    return;
}

int main()
{
    cin >> T;

    for(int t = 0; t < T; t++){
        memset(a, 0, sizeof(a));
        memset(visited, 0, sizeof(visited));
        cabbage.clear();
        result = 0;

        cin >> M >> N >> K;

        for(int k = 0; k < K; k++){
            cin >> x >> y;
            a[y][x] = 1;
            cabbage.push_back({y, x});
        }

        for(pair<int, int> c : cabbage){
            tie(y, x) = c;
            if(!visited[y][x]){
                visited[y][x] = 1;
                dfs(y, x);
                result++;
            }
        }

        cout << result << '\n';
    }

    return 0;
}