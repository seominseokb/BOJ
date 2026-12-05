#include <bits/stdc++.h>
using namespace std;

string text, res1, res2;
int oddCnt;
int a[26];

int main()
{
    cin >> text;

    for(char t : text)
        a[t - 'A']++;

    for(int i = 0; i < 26; i++){
        if(a[i] % 2 != 0)
            oddCnt++;
    }

    if(oddCnt >= 2)
        cout << "I'm Sorry Hansoo\n";
    else{
        for(int i = 0; i < 26; i++){
            while(a[i] > 1){
                res1 += char(i + 'A');
                a[i] -= 2;
            }
        }

        res2 = res1;
        reverse(res2.begin(), res2.end());

        for(int i = 0; i < 26; i++){
            if(a[i])
                res1 += char(i + 'A');
        }
        
        cout << res1 << res2 << '\n';
    }

    return 0;
}
