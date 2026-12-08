#include <bits/stdc++.h>
using namespace std;

vector<int> matchingStrings(vector<string> stringList, vector<string> queries) {
    unordered_map<string, int> freqMap;
    freqMap.reserve(stringList.size());
    for (const string& s : stringList) freqMap[s]++;
    vector<int> results;
    results.reserve(queries.size());
    for (const string& q : queries) results.push_back(freqMap[q]);
    return results;
}

int main() {
    int n, q;
    if (!(cin >> n)) return 0;
    vector<string> stringList(n);
    for (int i = 0; i < n; i++) cin >> stringList[i];
    cin >> q;
    vector<string> queries(q);
    for (int i = 0; i < q; i++) cin >> queries[i];
    for (int c : matchingStrings(stringList, queries)) cout << c << "\n";
    return 0;
}
