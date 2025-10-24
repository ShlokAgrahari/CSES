#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
        int n;
        cin >> n;
        vector<int>k(n);
        for(int i=0;i<n;i++)
        cin>>k[i];
        vector<int>ans;
        for(int i=0;i<n;i++)
        {  
          if(ans.empty()){
            ans.push_back(k[i]);
            continue;
          }
          if(k[i]>=ans[ans.size()-1]){
            ans.push_back(k[i]);
            continue;
          }
          int low=0;
          int high=ans.size()-1;
          int pos=0;
          while(low<=high){
            int mid=(low+high)/2;
            if(ans[mid]>k[i]){
              high=mid-1;
              pos=mid;
            }else{
              low=mid+1;
            }
          }
        ans[pos]=k[i];
    }
    cout<<ans.size();
}
