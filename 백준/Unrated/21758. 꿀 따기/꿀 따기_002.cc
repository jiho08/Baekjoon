#include <iostream>
#include <vector>

using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int n, ans = 0;
	cin >> n;

	vector<int> v(n);

	for (int& i : v)
		cin >> i;

	int sum = 0, base;

	for (int i = 0; i < n; ++i)
		sum += v[i];

	base = sum - v[n - 1] - v[0];

	for (int i = 1; i < n - 1; ++i)
	{
		base += v[i - 1] * 2 - v[i];
		ans = max(ans, base);
	}

	base = sum - v[0] - v[n - 1];

	for (int i = n - 2; i > 0; --i)
	{
		base += v[i + 1] * 2 - v[i];
		ans = max(ans, base);
	}

	base = sum - v[0] - v[n - 1];

	int mx = v[1];

	for (int i = 2; i < n - 1; ++i)
		if (v[i] > mx)
			mx = v[i];

	base += mx;

	ans = max(ans, base);

	cout << ans;
}