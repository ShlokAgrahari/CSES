#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n,x;
    cin>>n>>x;

    vector<int>p(n);
    for(int i=0;i<n;i++)
    cin>>p[i];

    set<int>pos;
    multiset<int>len;
    pos.insert(0);
    pos.insert(x);
    len.insert(x);
    for(int i=0;i<n;i++){
        auto it=pos.upper_bound(p[i]);
        auto prev=prev(it);

        int l=*it-*prev;
        len.erase(len.find(l));

        len.insert(p[i]-*prev);
        len.insert(*it-p[i]);

        pos.insert(p[i]);

        cout<<*lengths.rbegin()<<" ";
    }
}
