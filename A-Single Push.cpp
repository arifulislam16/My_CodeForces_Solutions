#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll power(ll x,ll n){
  ll res=1;
  while(n>0){
    if(n&1){res*=x;}
    x*=x;n=n>>1;
  }
  return res;
}
bool check(int a[],int b[],int n){
  std::vector<int> v;map<int,int>mp;
 int fi=-1,last=-1;
 for(int i=0;i<n;i++){
  if(a[i]>b[i]){return false;}
  else if(a[i]<b[i]){fi=i;break;}
 }
 for(int i=n-1;i>=0;i--){
  if(a[i]>b[i]){return false;}
  else if(a[i]<b[i]){last=i;break;}
 }
 if(fi==-1&&last==-1){return true;}
 for(int i=fi;i<=last;i++){
  mp[abs(a[i]-b[i])]++;
 }
 return mp.size()==1;
}
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    int n;cin>>n;int a[n],b[n];
    for(int i=0;i<n;i++){cin>>a[i];}
      for(int j=0;j<n;j++){cin>>b[j];}
     if(check(a,b,n)){cout<<"YES\n";}
     else{cout<<"NO\n";}
  } 
  return 0;
}