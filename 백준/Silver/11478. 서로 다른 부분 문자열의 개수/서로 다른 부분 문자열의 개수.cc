#include <iostream>
#include <unordered_set>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    unordered_set<string> st;
    cin >> s;

    int n = s.size();

    for (int i = 0; i < n; ++i)
    {
        string t;

        for (int j = i; j < n; ++j)
        {
            t += s[j];
            st.insert(t);
        }
    }

    cout << st.size();
}