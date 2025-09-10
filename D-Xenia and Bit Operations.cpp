#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
void build(ll b,ll e ,ll arr[],ll st[],ll i,int t,int h){
	if(b>e){return;}
	if(b==e){st[i]=arr[b];return;}
	ll mid=b+(e-b)/2;
	ll l=i*2+1,r=i*2+2;
	build(b,mid,arr,st,l,1-t,h);build(mid+1,e,arr,st,r,1-t,h);
	if(h%2==0){
	if(t%2==0){
		st[i]=st[l]^st[r];
	}
	else{
		st[i]=st[l]|st[r];
	}
	}
	else{
		if(t%2==0){st[i]=st[l]|st[r];}
		else{st[i]=st[l]^st[r];}
	}
	return;
}
void update(ll b,ll e,ll st[],ll arr[],ll idx,ll val,ll i,int t,int h){
	if(b>e||b>idx||e<idx){return;}
	if(b==e){
		if(b==idx){arr[b]=val;st[i]=arr[b];}
		return;
	}
	ll mid=b+(e-b)/2;
	ll l =i*2+1,r=i*2+2;
	update(b,mid,st,arr,idx,val,l,1-t,h);
	update(mid+1,e,st,arr,idx,val,r,1-t,h);
	if(h%2==0){
	if(t%2==0){st[i]=st[l]^st[r];}
	else{st[i]=st[l]|st[r];}
		}
		else{
			if(t%2==0){st[i]=st[l]|st[r];}
			else{st[i]=st[l]^st[r];}
		}
	return;
}
int main(){
//	 cout<< "ready\n";
ll n_t,q;cin>>n_t>>q;ll n=1<<n_t;
	 ll arr[n];int  h=log2(n);ll size=(2*pow(2,h))-1;
	 ll st[size+100];for(ll i=0;i<n;i++){cin>>arr[i];}
	 build(0,n-1,arr,st,0,0,h);
	 while(q--){
		 ll idx,val;cin>>idx>>val;idx--;
		 update(0,n-1,st,arr,idx,val,0,0,h);
		 cout<<st[0]<< "\n";
	 }
	 return 0;
}