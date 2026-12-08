#include <bits/stdc++.h>
using namespace std;

string timeConversion(string s) {
    string period = s.substr(8, 2);
    int hour = stoi(s.substr(0, 2));
    if (period == "AM" && hour == 12) hour = 0;
    else if (period == "PM" && hour != 12) hour += 12;
    char buf[3];
    snprintf(buf, sizeof(buf), "%02d", hour);
    return string(buf) + s.substr(2, 6);
}

int main() {
    string s;
    if (!(cin >> s)) return 0;
    cout << timeConversion(s) << "\n";
    return 0;
}
