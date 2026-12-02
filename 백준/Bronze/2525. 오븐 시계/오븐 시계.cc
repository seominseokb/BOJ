#include <bits/stdc++.h>
using namespace std;

int H, M, t;

int main()
{
    cin >> H >> M >> t;

    t += H * 60 + M;

    H = (t / 60) % 24;
    M = t % 60;
    
    cout << H << ' ' << M;

    return 0;
}