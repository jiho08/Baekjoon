#include <iostream>
#include <set>

using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int n;
	cin >> n;

	set<string, greater<string>> s;

	for (int i = 0; i < n; ++i)
	{
		string name, c;
		cin >> name >> c;

		if (c == "enter")
			s.insert(name);
		else
			s.erase(name);
	}

	for (auto a : s)
		cout << a << '\n';
}