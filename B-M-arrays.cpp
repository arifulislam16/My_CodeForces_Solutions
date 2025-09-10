#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
std::vector<bool>num(M,true);
std::vector<ll>prime;
std::vector<ll>spf(M);
void pre(){
  num[0]=num[1]=false;
  for(ll i=2;i<=M;i++){
    if(num[i]){
      prime.pb(i);spf[i]=i;
    }
    for(ll j=0;j<(ll )prime.size()&&prime[j]<=spf[i]&&
      i*prime[j]<=M;j++){
      num[i*prime[j]]=false;
    spf[i*prime[j]]=prime[j];
    }
  }
  //cout<<prime.size();
}
int  main(int  argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll  t;cin>>t;
  while(t--){
    ll  n,m;cin>>n>>m;ll  arr[n];
    map<ll ,ll >mp;
    for(ll  i=0;i<n;i++){
      cin>>arr[i];mp[arr[i]%m]++;
    }
    map<ll ,bool>taken;
    for(auto i:mp){
      taken[i.first]=false;
    }
    ll  ans=0;
    for(auto i:mp){
      if(taken[i.first]){continue;}
      else if(i.first==0){ans++;continue;}
      if(mp.find(m-i.first)!=mp.end()){
        if(taken[m-i.first]){continue;}
        ll  c1=i.second,c2=mp[m-i.first];
        if(c1==c2||c1==c2+1||c1+1==c2){
          ans++;taken[i.first]=true;
          taken[m-i.first]=true;
        }
        else{
          ans++;ans+=max(c1,c2)-(min(c1,c2)+1);
          taken[i.first]=true;
          taken[m-i.first]=true;
        }
      }
      else{ans+=i.second;taken[i.first]=true;}
    }
    cout<<ans<<'\n';
  }
  return 0;
}