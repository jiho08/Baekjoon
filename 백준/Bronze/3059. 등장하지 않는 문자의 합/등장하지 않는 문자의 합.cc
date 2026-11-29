#include <iostream>

using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cout.tie(nullptr);
	cin.tie(nullptr);

	int t;
	cin >> t;

	while (t--)
	{
		string s;
		cin >> s;

		int ans = 0;
		bool t[26] = {};

		for (char c : s)
			t[c - 65] = true;

		for (int i = 0; i < 26; ++i)
			if (!t[i])
				ans += 65 + i;

		cout << ans << '\n';
	}
}