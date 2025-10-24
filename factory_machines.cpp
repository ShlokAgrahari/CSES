#include <bits/stdc++.h>
using namespace std;



bool ok(long long m,vector<long long> k,long long t) {
    long long c = 0;
    for (auto it : k) {
        c += m / it;
        if (c >= t) return true;
    }
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    long long t;

    cin >> n >> t;
    vector<long long> k(n);
    for(int i=0;i<n;i++)
    cin>>k[i];
    long long l=0;
    long long r=1e18;
    long long ans=r;
    while(l<=r){
        long long mid=(l+r)/2;
        if (ok(mid,k,t)) {
          ans=mid;
        r=mid-1;
        }
        else 
        l=mid+1;
    }
    cout << ans;
}
