#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    cin >> n;
    vector<pair<long long,long long>> t(n);
    for(long long i=0;i<n;i++)
        cin >> t[i].first >> t[i].second;
    sort(t.begin(),t.end());
    long long a=0, ans=0;
    for(auto it : t){
        a += it.first;
        ans += it.second - a;
    }
    cout << ans;
}
