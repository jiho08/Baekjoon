#include <iostream>

using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cout.tie(nullptr);
	cin.tie(nullptr);

	int n, time = 0, cnt = 1;
	cin >> n;

	while (n)
	{
		if (n >= cnt)
			n -= cnt++;
		else
		{
			cnt = 1;
			n -= cnt++;
		}

		++time;
	}

	cout << time;
}