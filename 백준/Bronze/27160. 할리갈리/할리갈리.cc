#include <iostream>
#include <map>

using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cout.tie(nullptr);
	cin.tie(nullptr);

	int n;
	cin >> n;

	map<string, int> m;

	for (int i = 0; i < n; ++i)
	{
		string s;
		int cnt;
		cin >> s >> cnt;
		m[s] += cnt;
	}

	for (auto& a : m)
		if (a.second == 5)
		{
			cout << "YES";
			return 0;
		}

	cout << "NO";
}