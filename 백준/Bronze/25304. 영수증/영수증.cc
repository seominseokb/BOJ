#include <bits/stdc++.h>
using namespace std;

int X, N, a, b;
int sum;

int main()
{
    cin >> X >> N;

    for(int n = 0; n < N; n++){
        cin >> a >> b;
        sum += a * b;
    }

    if(X == sum)
        cout << "Yes" << '\n';
    else
        cout << "No" << '\n';

    return 0;
}