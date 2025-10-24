#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int n;
    cin >> n;
    vector<int> x(n);
    for (int i = 0; i < n; i++)
        cin >> x[i];
    
    int ans = 0;
    map<int, int> mpp;  
    int l = 0;          

    for (int i = 0; i < n; i++) {
        if (mpp.count(x[i])) {
            l = max(l, mpp[x[i]]);
        }
        ans = max(ans, i - l + 1);
        mpp[x[i]] = i + 1; 
    }

    cout << ans;
}
