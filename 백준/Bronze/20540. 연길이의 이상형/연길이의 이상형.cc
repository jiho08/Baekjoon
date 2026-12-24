#include <iostream>

using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	string s;
	cin >> s;

	if (s[0] == 'E')
		cout << 'I';
	else
		cout << 'E';

	if (s[1] == 'N')
		cout << 'S';
	else
		cout << 'N';

	if (s[2] == 'T')
		cout << 'F';
	else
		cout << 'T';

	if (s[3] == 'P')
		cout << 'J';
	else
		cout << 'P';
}