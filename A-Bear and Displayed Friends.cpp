#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int   main(int  argc, char const *argv[])
{ //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  set<pair<ll,ll>,greater<pair<ll,ll>>>s;
  ll n,k,q;cin>>n>>k>>q;ll arr[n+1];
  for(ll i=1;i<=n;i++){
   // ll val;cin>>val;s.insert({val,i});
    cin>>arr[i];
  }
  while(q--){
    ll ty,indx;cin>>ty>>indx;
    if(ty==1){s.insert({arr[indx],indx});
    // for(auto i=s.begin();i!=s.end();i++){
    //   pair<int,int>temp=*i;
    //   cout<<temp.first<<" "<<temp.second<<"\n";
    // }
    }
    else{int l=0;bool ok=false;
      for(auto i=s.begin();i!=s.end()&&l<k;i++,l++){
        pair<ll,ll>temp=*i;
        if(temp.second==indx){ok=true;break;}
      }
      (ok)?cout<<"YES\n":cout<<"NO\n";
    }
  }
  return 0;
}
