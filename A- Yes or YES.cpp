#include<bits/stdc++.h>
using namespace std;
#define pb push_back
const int mod=1e9+7;
typedef long long ll;
ll power(ll a,ll b){
  ll ans=1LL;
  while(b>0){
    if(b&1){ans=((ans%mod)*(a%mod))%mod;}
    a=((a%mod)*(a%mod))%mod;
    b=b/2;
  }
  return ans;
}
int main(){
  //cout<<"Ready\n";
  int t;cin>>t;
  while(t--){
   string s;cin>>s;
   for(int i=0;i<s.size();i++){
    s[i]=tolower(s[i]);
   }
   if(s=="yes"){cout<<"YES\n";}
   else{cout<<"NO\n";}
  }

}