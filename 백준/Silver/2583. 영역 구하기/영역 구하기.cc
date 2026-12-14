#include <bits/stdc++.h>
using namespace std;

int M, N, K;
int sx, sy, ex, ey;
int mp[104][104], visited[104][104];
int dy[4] = {-1, 0, 1, 0};
int dx[4] = {0, 1, 0, -1};
vector<int> area;

void print(){
    cout << '\n';
    for(int y = 0; y < M; y++){
        for(int x = 0; y < N; x++){
            cout << mp[y][x] << ' ';
        }
        cout << '\n';
    }
    return;
}

void makeRectangle(int sx, int sy, int ex, int ey){
    for(int y = M - ey; y <= M - sy - 1; y++){
        for(int x = sx; x <= ex - 1; x++){
            mp[y][x] = 1;
        }
    }
    // print();
    return;
}

int dfs(int y, int x){
    visited[y][x] = 1;
    int a = 1;

    for(int i = 0; i < 4; i++){
        int ny = y + dy[i];
        int nx = x + dx[i];

        if(ny < 0 || ny >= M || nx < 0 || nx >= N)
            continue;
        if(!visited[ny][nx] && mp[ny][nx] == 0){
            a += dfs(ny, nx);
        }
    }
    return a;
}

int main()
{
    cin >> M >> N >> K;

    while(K--){
        cin >> sx >> sy >> ex >> ey;
        makeRectangle(sx, sy, ex, ey);
    }

    for(int y = 0; y < M; y++){
        for(int x = 0; x < N; x++){
            if(!visited[y][x] && mp[y][x] == 0)
                area.push_back(dfs(y, x));
        }
    }

    sort(area.begin(), area.end());

    cout << area.size() << '\n';
    
    for(int a : area)
        cout << a << ' ';

    return 0;
}