#include<bits/stdc++.h>
using namespace std;
int main(){
  int t;cin>>t;
  while(t--){
    int n;cin>>n;map<int,int>mp; 
    for(int i=0;i<n;i++){
      int x;cin>>x;mp[x]++;
    }
    priority_queue<pair<int,int>>q;
    for(auto&i:mp){q.push({i.second,i.first});}
      int ans=n; 
    while(q.size()>=2){
      auto[cnt1,val1]=q.top();q.pop();
      auto[cnt2,val2]=q.top();q.pop();
      cnt1-=1;cnt2-=1;
      ans-=2;
      if(cnt1){q.push({cnt1,val1});}
      if(cnt2){q.push({cnt2,val2});}
    }
    cout<<ans<<"\n";
  }
}