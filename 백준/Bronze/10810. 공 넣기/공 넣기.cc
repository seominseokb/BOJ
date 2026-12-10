#include <bits/stdc++.h>
using namespace std;

int N, M;
int I, J, K;
int a[104];

int main()
{
    cin >> N >> M;

    for(int m = 0; m < M; m++){
        cin >> I >> J >> K;
        for(int i = I; i <= J; i++)
            a[i] = K;
    }

    for(int i = 1; i <= N; i++)
        cout << a[i] << ' ';

    return 0;
}