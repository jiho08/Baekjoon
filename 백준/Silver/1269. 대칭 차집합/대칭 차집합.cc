#include <iostream>
#include <set>

using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int ac, bc, cnt = 0;
	cin >> ac >> bc;

	set<int> a, b;

	for (int i = 0; i < ac; ++i)
	{
		int t;
		cin >> t;
		a.insert(t);
	}

	for (int i = 0; i < bc; ++i)
	{
		int t;
		cin >> t;
		b.insert(t);
	}

	for (auto t : a)
		if (b.find(t) == b.end())
			++cnt;

	for (auto t : b)
		if (a.find(t) == a.end())
			++cnt;

	cout << cnt;
}