#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int n;
    cin>>n;
    vector<int>x(n);
    for(int i=0;i<n;i++)
    cin>>x[i];
    long long t=1;
    sort(x.begin(),x.end());
    for(int i=0;i<n && x[i]<=t;i++){
      t+=x[i];
    }
    cout<<t;
}