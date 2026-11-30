#include <bits/stdc++.h>
using namespace std;

int N, a, t;
long long result;

struct compare {
    bool operator()(const pair<int, int>& a, const pair<int, int>& b){
        if (a.first == b.first)
            return a.second < b.second;
        return a.first > b.first;
    }
};

priority_queue<pair<int, int>, vector<pair<int, int>>, compare> pq;

int main()
{
    cin >> N;

    for(int i = 0; i < N; i++){
        cin >> a >> t;
        pq.push({a, t});
    }

    

    while(!pq.empty()){
        tie(a, t) = pq.top();
        pq.pop();
        
        if(result < a)
            result = a;

        result += t;
    }


    cout << result << '\n';

    return 0;
}