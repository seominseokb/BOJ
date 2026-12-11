#include <bits/stdc++.h>
using namespace std;

int N, M, result;
string a[104];
int visited[104][104];
int dy[4] = {-1, 0, 1, 0};
int dx[4] = {0, 1, 0, -1};

int bfs(int y, int x){
    visited[y][x] = 1;
    queue<pair<int, int>> q;
    q.push({y, x});

    while(!q.empty()){
        tie(y, x) = q.front();
        q.pop();

        for(int i = 0; i < 4; i++){
            int ny = y + dy[i];
            int nx = x + dx[i];
            
            if(ny < 0 || ny >= N || nx < 0 || nx >= M)
                continue;
            if(!visited[ny][nx] && a[ny][nx] == '1'){
                visited[ny][nx] = visited[y][x] + 1;
                q.push({ny, nx});
            }
        }
    }

    return visited[N - 1][M - 1];
}

int main()
{
    cin >> N >> M;
    
    for(int i = 0; i < N; i++)
        cin >> a[i];

    result = bfs(0, 0);

    cout << result << '\n';

    return 0;
}