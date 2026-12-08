#include <bits/stdc++.h>
using namespace std;

vector<int> dynamicArray(int n, vector<vector<int>> queries) {
    vector<vector<int>> seqList(n);
    vector<int> results;
    int lastAnswer = 0;
    for (const auto& q : queries) {
        int idx = (q[1] ^ lastAnswer) % n;
        if (q[0] == 1) seqList[idx].push_back(q[2]);
        else {
            lastAnswer = seqList[idx][q[2] % seqList[idx].size()];
            results.push_back(lastAnswer);
        }
    }
    return results;
}

int main() {
    int n, q;
    if (!(cin >> n >> q)) return 0;
    vector<vector<int>> queries(q, vector<int>(3));
    for (int i = 0; i < q; i++) cin >> queries[i][0] >> queries[i][1] >> queries[i][2];
    for (int val : dynamicArray(n, queries)) cout << val << "\n";
    return 0;
}
