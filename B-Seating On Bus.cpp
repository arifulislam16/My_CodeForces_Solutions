#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  std::vector<int>odd,even;
  int n,m;cin>>n>>m;
  for(int i=1;i<=4*n;i+=2){
    odd.push_back(i);
  }
  for(int i=2;i<=4*n;i+=2){even.push_back(i);}
    std::vector<pair<int,int>>l,r;
  for(int i=0,j=n;i<n;i++,j++){
    l.push_back({odd[i],odd[j]});
    r.push_back({even[j],even[i]});
  }
  // for(auto i:r){
  //   cout<<i.first<<" "<<i.second<<"\n";
  // }
  for(int i=0;i<n;i++){
    if(l[i].second<=m){cout<<l[i].second<<" ";}
    if(l[i].first<=m){cout<<l[i].first<<" ";}
    if(r[i].first<=m){cout<<r[i].first<<" ";}
    if(r[i].second<=m){cout<<r[i].second<<" ";}
  }
  return 0;
}