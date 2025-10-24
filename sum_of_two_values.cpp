#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,x;
    cin>>n>>x;
    vector<int>a(n);
    for(int i=0;i<n;i++)
    cin>>a[i];
    map<int,int>mpp;
    bool check=false;
    for(int i=0;i<n;i++){
      if(mpp.find(x-a[i])!=mpp.end())
      {
        check=true;
        cout<<mpp[x-a[i]]<<" "<<i+1;
        break;
      }
      mpp[a[i]]=i+1;
      }
      if(!check)
      cout<<"IMPOSSIBLE";
    return 0;
}
