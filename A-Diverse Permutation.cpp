#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int  main(int  argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n,k;cin>>n>>k;
  ll de=k+1,in=2,l=1;cout<<1<<" ";
  bool visit[n+1];memset(visit,false,sizeof(visit));
  visit[1]=true;
  for(ll i=2;i<=k;i++){
    if(i&1){cout<<in<<" ";visit[in]=true;in++;}
    else{cout<<de<<" ";visit[de]=true;de--;}
  }
  for(int i=2;i<=n;i++){
    if(!visit[i]){cout<<i<<" ";}
  }
  return 0;
}
