#include <iostream>

using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cout.tie(nullptr);
	cin.tie(nullptr);

	int n;
	cin >> n;

	while (n--)
	{
		string s;
		cin >> s;

		if (s[s.size() / 2] == s[s.size() / 2 - 1])
			cout << "Do-it\n";
		else
			cout << "Do-it-Not\n";
	}
}