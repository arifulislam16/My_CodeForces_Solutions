#include<bits/stdc++.h>
using namespace std;
#define pb push_back
#define pf push_front
typedef long long ll;
bool comp(pair<ll,ll>&a,pair<ll,ll>&b){
  return abs(a.first-a.second)>abs(b.first-b.second);
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n,m;cin>>n>>m;pair<ll,ll>p[n];
  for(int i=0;i<n;i++){
    cin>>p[i].first>>p[i].second;
  }
  sort(p,p+n,comp);
  ll l[n],r[n];
  l[0]=p[0].second,r[n-1]=p[n-1].first;
  for(int i=1;i<n;i++){
    l[i]=l[i-1]+p[i].second;
  }
  for(int i=n-2;i>=0;i--){
    r[i]=r[i+1]+p[i].first;
  }
  if(l[n-1]>m){cout<<-1;}
  else{
    if(r[0]<=m){cout<<0;return 0;}
    ll cnt=1,pos=-1;
    for(int i=0;i<n-1;i++){
      if(l[i]+r[i+1]>m){cnt++;}
      else{ 
        pos=0;
        break;}
    }
    cout<<cnt;
    //if(pos==0){cout<<cnt;}else{cout<<cnt+1;}
  }
  return 0;
  
}