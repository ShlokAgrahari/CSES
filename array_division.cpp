#include <bits/stdc++.h>
using namespace std;

bool check(vector<long long>& a, int k, long long maxSum) {
    int count = 1;
    long long sum = 0;
    for(auto x : a) {
        if(sum + x > maxSum) {
            sum = x;
            count++;
        } else {
            sum += x;
        }
    }
    return count <= k;
}

int main() {
    int n, k;
    cin >> n >> k;
    vector<long long> a(n);
    long long l = 0, r = 0;
    for(int i = 0; i < n; i++) {
        cin >> a[i];
        l = max(l, a[i]);
        r += a[i];
    }
    
    long long ans = r;
    while(l <= r) {
        long long mid = l + (r - l) / 2;
        if(check(a, k, mid)) {
            ans = mid;
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }
    cout<<ans;
}
