#include <bits/stdc++.h>
using namespace std;

int N, K, L, X, result;
char C;
int a[104][104];
int dy[4] = {-1, 0, 1, 0};
int dx[4] = {0, 1, 0, -1};
deque<pair<int, int>> snake;
deque<pair<int, char>> cmd;

int simulation(int y, int x){
    int dir = 1;
    int t = 0;

    a[y][x] = -1;
    snake.push_back({y, x});
    
    while(++t){
        if(!snake.empty())
            tie(y, x) = snake.front();  // (y, x): 이전 시간의 머리 위치

        // (ny, nx): 현재 시간의 머리 위치
        int ny = y + dy[dir];
        int nx = x + dx[dir];

        // 벽이나 자기 몸에 부딪히면 끝
        if(ny < 0 || ny >= N || nx < 0 || nx >= N || a[ny][nx] == -1)
            break;

        // 사과인 경우 몸 길이 늘림
        if(a[ny][nx] == 1){
            a[ny][nx] = -1;
            snake.push_front({ny, nx});
        }

        else{
            tie(y, x) = snake.back();
            a[y][x] = 0;
            snake.pop_back();
            a[ny][nx] = -1;
            snake.push_front({ny, nx});
        }

        if(!cmd.empty() && cmd.front().first == t){  // 현재 시간에 수행해야 하는 명령이 있다면
            tie(X, C) = cmd.front();
            cmd.pop_front();
            if(C == 'L')
                dir = (dir + 3) % 4;
            else
                dir = (dir + 1) % 4;
        }
    }

    return t;
}

int main()
{
    cin >> N >> K;

    for(int k = 0; k < K; k++){
        int y, x;
        cin >> y >> x;
        a[y - 1][x - 1] = 1;
    }
    
    cin >> L;

    for(int l = 0; l < L; l++){
        cin >> X >> C;
        cmd.push_back({X, C});
    }

    sort(cmd.begin(), cmd.end());

    result = simulation(0, 0);

    cout << result << '\n';

    return 0;
}