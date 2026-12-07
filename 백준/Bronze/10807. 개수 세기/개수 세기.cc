#include <bits/stdc++.h>
using namespace std;

int N, num;
int a[204];

int main()
{
    cin >> N;
    for(int n = 0; n < N; n++){
        cin >> num;
        a[num + 100]++;
    }
    cin >> num;
    cout << a[num + 100] << '\n';

    return 0;
}