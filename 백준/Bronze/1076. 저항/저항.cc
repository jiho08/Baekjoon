#include <iostream>
#include <vector>
#include <tuple>

using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cout.tie(nullptr);
	cin.tie(nullptr);

	vector<tuple<string, int, int>> table =
	{
		{ "black", 0, 1 },{ "brown", 1, 10 },
		{ "red", 2, 100 },{ "orange", 3, 1000 },
		{ "yellow", 4, 10000 },{ "green", 5, 100000 },
		{ "blue", 6, 1000000 },{ "violet", 7, 10000000 },
		{ "grey", 8, 100000000 },{ "white", 9, 1000000000 }
	};

	string a, b, c;
	cin >> a >> b >> c;

	long ans = 0;
	int i = 0;

	for (auto t : table)
		if (a == get<0>(t))
			i = get<1>(t);

	ans += i * 10;

	for (auto t : table)
		if (b == get<0>(t))
			i = get<1>(t);

	ans += i;

	for (auto t : table)
		if (c == get<0>(t))
			i = get<2>(t);

	ans *= i;

	cout << ans;
}