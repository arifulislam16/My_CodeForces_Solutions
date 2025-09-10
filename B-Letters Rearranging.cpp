#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define endl "\n"
ll power(ll x,ll n){
  ll res=1;
  while(n>0){
    if(n&1){res*=x;}
    n=n>>1;
    x=x*x;
  }
  return res;
}
bool comp(pair<char,int>&a,pair<char,int>&b){
  return a.second<b.second;
}
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
 //int t;cin>>t;
  int t;cin>>t;
  while(t--){
   string s;cin>>s;map<char,int>mp;for(int i=0;i<s.length();i++){mp[s[i]]++;}
  //sort(mp.begin(),mp.end());
   std::vector<pair<char,int>> v;
  for(auto i:mp) {v.push_back({i.first,i.second});}  
    sort(v.begin(),v.end(),comp);
  
  if(mp.size()==1){cout<<-1<<endl;}
  else{
    for(int i=0;i<v.size();i++){
      for(int j=0;j<v[i].second;j++){cout<<v[i].first;}
    }cout<<"\n";
  }
}
 return 0;
}