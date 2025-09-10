#include<bits/stdc++.h>
using namespace std;
#define M 200
#define pb push_back
typedef long long ll;
bool comp(pair<int,int>&a,pair<int,int>&b){
  if(a.first!=b.first){return a>b;}
  else{
    return a.second<b.second;
  }
}
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n,k;cin>>n>>k;map<pair<int,int>,int>mp;
  pair<int,int>p[n];
  for(int i=0;i<n;i++){
    cin>>p[i].first>>p[i].second;
    mp[{p[i].first,p[i].second}]++;
  }
  sort(p,p+n,comp);
  pair<int,int>temp=p[k-1];
  cout<<mp[temp];
  return 0;
}