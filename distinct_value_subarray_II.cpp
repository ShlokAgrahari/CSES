#include <bits/stdc++.h>
using namespace std;


int main() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for(int i = 0; i < n; i++)
     cin >> a[i];
    unordered_map<int, int> freq;
    long long ans = 0;
    int left = 0;
    for(int right = 0; right < n; right++) {
        freq[a[right]]++;
        while(freq.size() > k) {
            freq[a[left]]--;
            if(freq[a[left]] == 0) freq.erase(a[left]);
            left++;
        }
        ans += right - left + 1;
    }
    cout<<ans;
}
