#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cout.tie(nullptr);
	cin.tie(nullptr);

    int curHour, curMin, curSec;
    int targetHour, targetMin, targetSec;
    char colon;

    cin >> curHour >> colon >> curMin >> colon >> curSec;
    cin >> targetHour >> colon >> targetMin >> colon >> targetSec;

    int curTime = curHour * 3600 + curMin * 60 + curSec;
    int targetTime = targetHour * 3600 + targetMin * 60 + targetSec;
    int remaining = targetTime - curTime;

    if (remaining <= 0)
        remaining += 24 * 3600;

    cout << setfill('0')
        << setw(2) << remaining / 3600 << ':'
        << setw(2) << (remaining % 3600) / 60 << ':'
        << setw(2) << remaining % 60 << '\n';
}