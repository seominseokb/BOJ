#include <bits/stdc++.h>
using namespace std;

int A, B, num, result;
bool a[100000004], b[100000004];
vector<int> va, vb;

int main()
{
    cin >> A >> B;
    
    for(int i = 0; i < A; i++){
        cin >> num;
        a[num] = true;
        va.push_back(num);
    }

    for(int i = 0; i < B; i++){
        cin >> num;
        b[num] = true;
        vb.push_back(num);
    }
    
    for(int v : va){
        if(!b[v])
            result++;
    }

    for(int v : vb){
        if(!a[v])
            result++;
    }

    cout << result << '\n';

    return 0;
}