#include <iostream>

using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cout.tie(nullptr);
	cin.tie(nullptr);

	int r, s;
	cin >> r >> s;
	r *= 8, s *= 3;
	cout << r + s - 28;
}