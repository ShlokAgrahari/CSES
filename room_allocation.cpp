#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<array<long long,3>> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i][0] >> v[i][1];
        v[i][2] = i;
    }
    sort(v.begin(), v.end());
    priority_queue<pair<long long,int>, vector<pair<long long,int>>, greater<>> pq;
    vector<int> ans(n);
    int cnt = 0;
    for (auto [a,b,i] : v) {
        if (!pq.empty() && pq.top().first < a) {
            auto [d,r] = pq.top(); pq.pop();
            ans[i] = r;
            pq.push({b,r});
        } else {
            int r = ++cnt;
            ans[i] = r;
            pq.push({b,r});
        }
    }
    cout << cnt << "\n";
    for (int i = 0; i < n; i++) cout << ans[i] << " ";
    cout << "\n";
}
