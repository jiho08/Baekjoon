#include <iostream>

using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cout.tie(nullptr);
	cin.tie(nullptr);

	int n, cnt = 0;
	string s;
	cin >> n >> s;

	for (int i = 0; i < n / 2; ++i)
		if (s[i] != s[n - i - 1])
			++cnt;

	cout << cnt;
}