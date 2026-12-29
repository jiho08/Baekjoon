#include <iostream>
#include <vector>

using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int n, hive, b1, b2, ans = 0;
	cin >> n;

	vector<int> v(n);

	for (int& i : v)
		cin >> i;

	// 왼쪽
	hive = 0, b1 = n - 1;
	int base = v[hive], max = -1;

	for (int i = hive; i < b1; ++i)
		base += v[i];

	int prev = 0;

	for (int i = hive + 1; i < b1; ++i)
	{
		base += prev * 2 - v[i];
		prev = v[i];

		if (base > max)
			max = base;
	}

	if (max > ans)
		ans = max;

	// 오른쪽
	hive = n - 1, b1 = 0;
	base = v[hive], max = -1;

	for (int i = b1 + 1; i <= hive; ++i)
		base += v[i];

	prev = 0;

	for (int i = hive - 1; i > b1; --i)
	{
		base += prev * 2 - v[i];
		prev = v[i];

		if (base > max)
			max = base;
	}

	if (max > ans)
		ans = max;

	// 가운데
	b1 = 0, b2 = n - 1;
	base = 0, max = -1;

	for (int i = 1; i < n - 1; ++i)
		if (v[i] > max)
		{
			max = v[i];
			hive = i;
		}

	for (int i = b1 + 1; i <= hive; ++i)
		base += v[i];

	for (int i = hive; i < b2; ++i)
		base += v[i];

	if (base > ans)
		ans = base;

	cout << ans;
}