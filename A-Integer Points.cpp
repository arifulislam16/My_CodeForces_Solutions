#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    ll n,m;cin>>n;ll a[n];for(ll i=0;i<n;i++){cin>>a[i];}
    cin>>m;ll b[m];for(ll i=0;i<m;i++){cin>>b[i];}
    ll oa=0,ea=0,ob=0,eb=0;
    for(ll i=0;i<n;i++){if(a[i]&1){oa++;}else{ea++;}}
      for(ll i=0;i<m;i++){if(b[i]&1){ob++;}else{eb++;}}
    cout<<(oa*ob)+(ea*eb)<<"\n";
  }  
  return 0;
}