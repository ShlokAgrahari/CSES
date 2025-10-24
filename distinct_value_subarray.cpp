#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector<long long>x(n);
    for(int i=0;i<n;i++)
    cin>>x[i];
    map<long long,int>mpp;
    long long ans=0;
    int l=0;
    for(int i=0;i<n;i++){
      if(mpp.count(x[i])){
        l=max(l,mpp[x[i]]+1);
      }
      mpp[x[i]]=i;
      ans+=(i-l+1);
    }
    cout<<ans;
}
