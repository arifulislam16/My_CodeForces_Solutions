#include<bits/stdc++.h>
using namespace std;
#define pb push_back
int cnt(string &a,string&b){
  int ans=0;
  for(int i=0;i<a.size();i++){
    ans+=abs((a[i]-'a')-(b[i]-'a'));

  }
  return ans;
}
int main(){
  int tc;cin>>tc;
  while(tc--){
    int n,len;cin>>n>>len;int ans=INT_MAX-10;
    vector<string>v;
    for(int i=0;i<n;i++){
      string tmp;cin>>tmp;v.pb(tmp);
    }
    for(int i=0;i<n;i++){
      for(int j=i+1;j<n;j++){
        ans=min(ans,cnt(v[i],v[j]));
      }
    }
    cout<<ans<<'\n';
  }
}