#include <iostream>
#include <vector>

using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cout.tie(nullptr);
	cin.tie(nullptr);

	int n, cnt = 0;
	cin >> n;

	vector<int> a(n), p(n, -1);

	for (int& i : a)
		cin >> i;

	for (int i = 0; i < n; ++i)
	{
		int min = 1001, idx = -1;

		for (int j = 0; j < n; ++j)
			if (p[j] == -1 && a[j] < min)
			{
				min = a[j];
				idx = j;
			}

		p[idx] = cnt++;
	}

	for (int i : p)
		cout << i << ' ';
}