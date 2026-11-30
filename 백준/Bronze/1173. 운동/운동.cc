#include <iostream>

using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cout.tie(nullptr);
	cin.tie(nullptr);

	int n, min, max, t, r, time = 0;
	cin >> n >> min >> max >> t >> r;

	if (min + t > max)
	{
		cout << -1;
		return 0;
	}

	int cur = min;

	while (n)
	{
		if (cur + t <= max)
		{
			cur += t;
			--n;
		}
		else
		{
			if (cur - r < min)
				cur = min;
			else
				cur -= r;
		}

		++time;
	}

	cout << time;
}