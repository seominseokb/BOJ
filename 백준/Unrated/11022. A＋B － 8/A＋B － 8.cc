#include <bits/stdc++.h>
using namespace std;

int T, A, B;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    cin >> T;
    
    for(int t = 1; t <= T; t++){
        cin >> A >> B;
        cout << "Case #" << t << ": " << A << " + " << B << " = " << A + B << '\n';
    }
    
    return 0;
}