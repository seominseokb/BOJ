#include <bits/stdc++.h>
using namespace std;

int A, result;
int a[42];

int main()
{
    for(int i = 0; i < 10; i++){
        cin >> A;
        a[A % 42]++;
    }
    
    for(int i = 0; i < 42; i++){
        if(a[i])
            result++;
    }

    cout << result << '\n';

    return 0;
}