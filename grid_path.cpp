#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9+7;

int n;
vector<string> grid;
vector<vector<int>> dp;

int solve(int i, int j) {
    if(i < 0 || j < 0) return 0;
    if(grid[i][j] == '*') return 0;
    if(i == 0 && j == 0) return 1;
    if(dp[i][j] != -1) return dp[i][j];
    int ans = (solve(i-1, j) + solve(i, j-1)) % MOD;
    return dp[i][j] = ans;
}

int main() {
    cin >> n;
    grid.resize(n);
    for(int i = 0; i < n; i++) cin >> grid[i];
    dp.assign(n, vector<int>(n, -1));
    cout << solve(n-1, n-1) << endl;
}
