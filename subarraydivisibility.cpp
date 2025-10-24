#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];

    unordered_map<int, long long> freq;
    long long prefix = 0;
    freq[0] = 1;  // prefix sum 0 has frequency 1
    long long count = 0;

    for (int i = 0; i < n; ++i) {
        prefix += a[i];
        int mod = ((prefix % n) + n) % n; // to handle negative values
        count += freq[mod];
        freq[mod]++;
    }

    cout << count << endl;
    return 0;
}
