#include <iostream>
#include <set>

using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int n, ans = 0;
	cin >> n;

	set<string> st;
	string t;
	cin >> t;

	while (cin >> t)
	{
		if (t == "ENTER")
		{
			ans += st.size();
			st.clear();
			continue;
		}

		st.insert(t);
	}
	
	ans += st.size();

	cout << ans;
}