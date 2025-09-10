#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int  main(int  argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;map<int,std::vector<int>>mp;
  for(int i=2;i<=n;i++){
    int val;cin>>val;mp[val].pb(i);
  }
  // for(auto i:mp){
  //   std::vector<int> v=i.second;
  //   cout<<i.first<<" ->";
  //   for(int j=0;j<v.size();j++){
  //     cout<<v[j]<<" ";
  //   }cout<<"\n";
  // }
  for(auto i:mp){
    std::vector<int> v=i.second;
    int cnt=0;
    for(int j=0;j<v.size();j++){
      if(mp.find(v[j])==mp.end()){cnt++;}
    }
    if(cnt<3){cout<<"No";return 0;}
  }
  cout<<"Yes";
  return 0;
}