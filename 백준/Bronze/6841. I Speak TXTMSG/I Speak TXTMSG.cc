#include <iostream>
#include <string>
#include <map>

using namespace std;

int main()
{
    map<string, string> m =
    {
        {"CU", "see you"},
        {":-)", "I’m happy"},
        {":-(", "I’m unhappy"},
        {";-)", "wink"},
        {":-P", "stick out my tongue"},
        {"(~.~)", "sleepy"},
        {"TA", "totally awesome"},
        {"CCC", "Canadian Computing Competition"},
        {"CUZ", "because"},
        {"TY", "thank-you"},
        {"YW", "you’re welcome"},
        {"TTYL", "talk to you later"}
    };

    string s;
  
    while (cin >> s)
    {
        if (m.count(s))
            cout << m[s] << '\n';
        else
            cout << s << '\n';

        if (s == "TTYL")
          break;
    }
}