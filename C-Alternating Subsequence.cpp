#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
bool same(ll a,ll b){
  if(a<0&&b<0 || a>0&&b>0){return true;}
  return false;
}
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll t;cin>>t;
  while(t--){
   // memset(dp,-1,sizeof(dp));
    ll n;cin>>n;ll arr[n];for(ll i=0;i<n;i++){cin>>arr[i];}
    std::vector<pair<int,int>> v;
    int fi=0,last=0;
    for(int i=1;i<n;i++){
      if(same(arr[i],arr[i-1])){last=i;}
      else{
        v.pb({fi,last});fi=last=i;
      }
    }
    v.pb({fi,last});
    ll sum=0;
    for(auto i:v){ll m=INT_MIN;
    ll fi=i.first,last=i.second;
      for(ll k=fi;k<=last;k++){m=max(m,arr[k]);}
        sum+=m;
    }
    cout<<sum<<"\n";
  }
  return 0;
}