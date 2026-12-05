#include <iostream>
#include <string>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cout.tie(nullptr);
    cin.tie(nullptr);

    string s;
    cin >> s;

    const string bits[8] =
    {
        "000", "001", "010", "011",
        "100", "101", "110", "111"
    };

    string binary;
    binary.reserve(s.size() * 3);

    for (char digit : s)
        binary += bits[digit - '0'];

    size_t f = binary.find('1');

    if (f == string::npos)
        cout << "0\n";
    else
    {
        binary.erase(0, f);
        cout << binary << '\n';
    }
}