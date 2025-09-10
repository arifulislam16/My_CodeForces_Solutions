#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void build(ll b,ll e,ll arr[],ll st[],ll i){
  if(b>e){return ;
    
  }
  else if(b==e){st[i]=arr[b];return;}
  ll mid=b+(e-b)/2,l=i*2+1,r=i*2+2;
  build(b,mid,arr,st,l);
  build(mid+1,e,arr,st,r);
  st[i]=st [l]+st[r];
}
ll query(ll b,ll e,ll st[],ll i,ll qs,ll qe){
  if(b>e||b>qe||e<qs){return 0;}
  if(b>=qs&&e<=qe){return st[i];}
  ll mid=b+(e-b)/2,l=i*2+1,r=i*2+2;
  ll lq=query(b,mid,st,l,qs,qe);
  ll rq=query(mid+1,e,st,r,qs,qe);
  return lq+rq;
}
int main(){
  ll n,q;cin>>n;ll arr[n];for(ll i=0;i<n;i++){cin>>arr[i];}
  ll h=ceil(log2(n));ll size=(2*pow(2,h))-1;ll st1[size+100],st2[size+100];
  build(0,n-1,arr,st1,0);cin>>q;
  sort(arr,arr+n);
  build(0,n-1,arr,st2,0);
  while(q--){
    ll type,l,r;cin>>type>>l>>r;l-=1,r-=1;
    if(type==1){
      cout<<query(0,n-1,st1,0,l,r)<<'\n';
    }
    else{
      cout<<query(0,n-1,st2,0,l,r)<<"\n";
    }
  }
}