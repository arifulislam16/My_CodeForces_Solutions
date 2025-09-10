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
    int n;cin>>n;int arr[n];
    for(int i=0;i<n;i++){cin>>arr[i];}
    pair<int,string>p[n];
    for(int i=0;i<n;i++){
      cin>>p[i].first>>p[i].second;
    }
    for(int i=n-1;i>=0;i--){
      int stp=p[i].first;
      string s=p[i].second;
      reverse(s.begin(),s.end());
      int val=arr[i];
      for(int j=0;j<stp;j++){
         if(s[j]=='U'){
          if(val-1<0){val=9;}
          else{val-=1;}
         }
         else{val=(val+1)%10;}
      }
      arr[i]=val;
    }
    for(int i=0;i<n;i++){cout<<arr[i]<<" ";}
      cout<<'\n';
  }

}