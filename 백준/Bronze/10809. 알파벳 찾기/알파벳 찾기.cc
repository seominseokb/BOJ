#include <bits/stdc++.h>
using namespace std;

string S;
int a[26];

int main()
{
	memset(a, -1, sizeof(a));

	cin >> S;

	for (int i = 0; i < S.size(); i++) {
		if (a[S[i] - 'a'] == -1)
			a[S[i] - 'a'] = i;
	}

	for (int i = 0; i < 26; i++)
		cout << a[i] << ' ';

	return 0;
}