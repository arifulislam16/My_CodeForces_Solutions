#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool comp(pair<int,int>a,pair<int,int>b){
  return a.first<b.first&&a.second<b.second;
}
bool inside(int x,int y,int r,int c){
  return x>=0&&x<r&&y>=0&&y<c;
}
int dx[]={1,0,-1,0};int dy[]={0,1,0,-1};
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    ll n;cin>>n;ll arr[n];for(ll i=0;i<n;i++){cin>>arr[i];}
      map<ll,ll>mp;for(ll i=0;i<n;i++){mp[arr[i]]++;}
      bool flag=false;
      for(auto i:mp){
        if(i.second>1){flag=true;break;}
      }
      (flag)?cout<<"YES\n":cout<<"NO\n";
  }
  return 0;
}