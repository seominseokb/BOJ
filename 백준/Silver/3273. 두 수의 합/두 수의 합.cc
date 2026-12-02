#include <bits/stdc++.h>
using namespace std;

int N, X, n, result;
vector<int> a;

int main()
{
    cin >> N;

    for(int i = 0; i < N; i++){
        cin >> n;
        a.push_back(n);
    }

    sort(a.begin(), a.end());

    cin >> X;

    int l = 0, r = a.size() - 1;

    while(true){
        if(l >= r)
            break;
        if(a[l] + a[r] >= X){
            if(a[l] + a[r] == X)
                result++;
            r--;
        }
        else{  // a[l] + a[r] < X
            l++;
        }
    }

    cout << result << '\n';

    return 0;
}