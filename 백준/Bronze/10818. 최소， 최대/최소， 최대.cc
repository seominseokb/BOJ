#include <bits/stdc++.h>
using namespace std;

int N, resMin=987654321, resMax=-987654321;
int num;

int main()
{
    cin >> N;

    for(int n = 0; n < N; n++){
        cin >> num;
        if(num > resMax)
            resMax = num;
        if(num < resMin)
            resMin = num;
    }

    cout<< resMin << ' ' << resMax << '\n';

    return 0;
}