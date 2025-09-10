// 6
// 4 8 6 3 12 9
// 9 3 6 12 4 8 
#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
void dfs(ll u,map<ll,vector<ll>>&mp,map<ll,ll>&visit,vector<ll>&res,vector<ll>&r,
ll n){
  visit[u]+=1;res.pb(u);
  if(res.size()==n){
   // cout<<" hre \n";
    r=res;return;}
  for(auto &i:mp[u]){
    //vector<int>v=i.second;
    //for(auto &j:v){
      if(visit[i]==0){
        dfs(i,mp,visit,res,r,n);
      }
    
  }
  res.pop_back();
}
int main(){
  ll n;cin>>n;ll arr[n];for(ll i=0;i<n;i++){cin>>arr[i];}
  sort(arr,arr+n);
  map<ll,vector<ll>>mp;
  for(ll i=0;i<n;i++){
    for(ll j=0;j<n;j++){
      if(i==j){continue;}
      ll smal=arr[i],big=arr[j];
      if(smal>big){swap(smal,big);}
      if(smal*2==big){mp[smal].pb(big);}
      if(big/3==smal){mp[big].pb(smal);}
       
    }
  }
  // for(auto &i:mp){
  //   vector<ll>v=i.second;cout<<i.first<<" _> ";
  //   for(auto &j:v){cout<<j<<" ";}
  //   cout<<'\n';
  // }
  // cout<<'\n';
  vector<ll>r;
  for(ll i=0;i<n;i++){
      map<ll,ll>visit;
      vector<ll>res;
      dfs(arr[i],mp,visit,res,r,n);
      if(r.size()==n){break;}
    
  }
  for(auto &i:r){cout<<i<<" ";}
}
