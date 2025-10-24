#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9+7;

int solve(vector<int>& c, int x, vector<int>& dp) {
    if(x==0) return 1;
    if(x<0) return 0;
    if(dp[x]!=-1)return dp[x];

    int ans = 0;
    for (int j = 0; j < c.size(); j++) {
        ans=(ans+solve(c,x-c[j],dp))%MOD;
    }

    return dp[x]=ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,x;
    cin>>n>>x;
    vector<int>c(n);
    for(int i=0;i<n;i++) 
    cin>>c[i];
    vector<int>dp(x+1,-1);
    
    cout <<solve(c,x,dp)<<endl;

    return 0;
}
