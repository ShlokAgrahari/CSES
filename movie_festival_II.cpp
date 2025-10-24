#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;
    vector<pair<int, int>> a(n);

    for (auto &p : a) cin >> p.first >> p.second;

    sort(a.begin(), a.end(), [](auto &x, auto &y) {
        return x.second < y.second;
    });

    multiset<int> st;
    int ans = 0;

    for (auto &p : a) {
        auto it = st.upper_bound(p.first);
        if (it == st.begin()) {
            if ((int)st.size() < k) {
                st.insert(p.second);
                ans++;
            }
        } else {
            --it;
            st.erase(it);
            st.insert(p.second);
            ans++;
        }
    }

    cout << ans << "\n";
}
