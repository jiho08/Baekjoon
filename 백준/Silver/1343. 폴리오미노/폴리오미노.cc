#include <iostream>

using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cout.tie(nullptr);
	cin.tie(nullptr);

	int cnt = 0;
	string s, ans;
	cin >> s;

	for (int i = 0; i < s.size(); ++i)
		if (s[i] == 'X')
		{
			++cnt;

			if (cnt == 4)
			{
				cnt = 0;
				ans += "AAAA";
			}
		}
		else
		{
			if (cnt == 2)
			{
				cnt = 0;
				ans += "BB";
			}
			else if (cnt % 2 != 0)
			{
				cout << -1;
				return 0;
			}

			ans += '.';
		}

	if (cnt == 2)
		ans += "BB";
	else if (cnt % 2 != 0)
	{
		cout << -1;
		return 0;
	}

	cout << ans;
}