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
 // cout<<"Ready\n";
  int t;cin>>t;
  while(t--){
    int n;cin>>n;
       string s;cin>>s;
   int cost=0;
   map<char,int>mp;
   for(int i=0;i<s.size();i++){
    if(mp[s[i]]){cost+=1;}
    else{mp[s[i]]=1;cost+=2;}
   }
   cout<<cost<<"\n";
  }

}