#include <bits/stdc++.h>
using namespace std;

int N, sum;
string S;

int main()
{
	cin >> N >> S;

	for (char s : S) {
		sum += (s - '0');
	}

	cout << sum << '\n';

	return 0;
}