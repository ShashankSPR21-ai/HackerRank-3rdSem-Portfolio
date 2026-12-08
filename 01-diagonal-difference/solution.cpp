#include <bits/stdc++.h>
using namespace std;

int diagonalDifference(vector<vector<int>> arr) {
    int n = arr.size(), primarySum = 0, secondarySum = 0;
    for (int i = 0; i < n; i++) {
        primarySum += arr[i][i];
        secondarySum += arr[i][n - 1 - i];
    }
    return abs(primarySum - secondarySum);
}

int main() {
    int n;
    if (!(cin >> n)) return 0;
    vector<vector<int>> arr(n, vector<int>(n));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) cin >> arr[i][j];
    cout << diagonalDifference(arr) << "\n";
    return 0;
}
