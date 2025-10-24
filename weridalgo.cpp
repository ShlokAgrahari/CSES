#include <bits/stdc++.h>
using namespace std;



int main() {
    	ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    long long t;
    cin >> t;
    while(t!=1){
        cout<<t<<" ";
        if(t%2==0)
        t=t/2;
        else
        t=t*3+1;
    }
    cout<<1<<endl;
    return 0;
}
