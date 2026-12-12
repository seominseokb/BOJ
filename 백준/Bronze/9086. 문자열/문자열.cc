#include <bits/stdc++.h>
using namespace std;

int T;
string S;

int main()
{
	cin >> T;

	for (int t = 0; t < T; t++) {
		cin >> S;
		cout << S[0] << S[S.size() - 1] << '\n';
	}

	return 0;
}