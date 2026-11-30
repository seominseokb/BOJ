#include <bits/stdc++.h>
using namespace std;

int N, M;
string name;
map<string, int> mp1;
map<int, string> mp2;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    cin >> N >> M;

    for(int n = 1; n <= N; n++){
        cin >> name;
        mp1.insert({name, n});
        mp2.insert({n, name});
    }

    for(int m = 1; m <= M; m++){
        cin >> name;
        if(isdigit(name[0])){
            cout << mp2[(stoi(name))] << '\n';
        }
        else{
            cout << mp1[name] << '\n';
        }
    }

    return 0;
}