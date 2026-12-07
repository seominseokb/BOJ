#include <bits/stdc++.h>
using namespace std;

int N, X, num;
vector<int> a;

int main()
{
    cin >> N >> X;
    for(int n = 0; n < N; n++){
        cin >> num;
        a.push_back(num);
    }
    
    for(int i : a){
        if(i < X)
            cout << i << ' ';
    }


    return 0;
}