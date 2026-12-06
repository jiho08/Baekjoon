#include <iostream>

using namespace std;

int cnt = 0;

int recursion(string s, int l, int r)
{
	++cnt;

	if (l >= r)
		return 1;
	else if (s[l] != s[r])
		return 0;
	else
		return recursion(s, l + 1, r - 1);
}

int isPalindrome(string s)
{
	return recursion(s, 0, s.size() - 1);
}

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
		cnt = 0;
		cout << isPalindrome(s) << ' ' << cnt << '\n';
	}
}