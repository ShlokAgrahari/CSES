#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;

    vector<long long> x(n + 1);        // input array (1-based indexing)
    vector<long long> prefix(n + 1);   // prefix sum array

    for (int i = 1; i <= n; ++i) {
        cin >> x[i];
        prefix[i] = prefix[i - 1] + x[i];
    }

    while (q--) {
        int a, b;
        cin >> a >> b;
        cout << prefix[b] - prefix[a - 1] << "\n";
    }

    return 0;
}
