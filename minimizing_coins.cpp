#include <bits/stdc++.h>
using namespace std;

int solve(vector<int>& c, int x,vector<int>&dp) {
    if (x == 0) return 0;
    if (x < 0) return INT_MAX;
    if(dp[x]!=-1)
    return dp[x];
    int ans = INT_MAX;

    for (int j = 0; j < c.size(); j++) {
        int sub = solve(c, x - c[j],dp);
        if (sub != INT_MAX) ans = min(ans, 1 + sub);
    }

    return dp[x]=ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, x;
    cin >> n >> x;
    vector<int> c(n);
    for (int i = 0; i < n; i++) cin >> c[i];
    vector<int>dp(x+1,-1);
    int ans = solve(c, x,dp);
    if (ans == INT_MAX) cout << -1 << "\n";
    else cout << ans << "\n";

    return 0;
}
