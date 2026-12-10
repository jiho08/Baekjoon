#include <iostream>
#include <vector>

using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cout.tie(nullptr);
	cin.tie(nullptr);

	int t;
	cin >> t;

	while (t--)
	{
		int n;
		cin >> n;

		vector<string> v(n);

		for (auto& a : v)
			cin >> a;

		if (n > 32)
			cout << "0\n";
		else
		{
			int min = 13;

			for (int i = 0; i < v.size(); ++i)
				for (int j = 0; j < v.size(); ++j)
					for (int k = 0; k < v.size(); ++k)
					{
						if (k == i || k == j || i == j)
							continue;

						int a = 0, b = 0, c = 0;

						for (int l = 0; l < 4; ++l)
							if (v[i][l] != v[j][l])
								++a;

						for (int l = 0; l < 4; ++l)
							if (v[j][l] != v[k][l])
								++b;

						for (int l = 0; l < 4; ++l)
							if (v[i][l] != v[k][l])
								++c;

						if (a + b + c < min)
							min = a + b + c;
					}

			cout << min << '\n';
		}
	}
}