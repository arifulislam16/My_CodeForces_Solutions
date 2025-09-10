#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll power(ll x,ll n){
	ll res=1;
	while(n>0){
		if(n&1){res*=x;}
		n=n>>1;x=x*x;
	}
	return res;
}
int main(int argc, char const *argv[])
{
//	cout<<"ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while(t--){
		ll n;cin>>n;ll arr[n];ll pos=-1;
		for(ll i=0;i<n;i++){
			cin>>arr[i];
		}
		for(int i=0;i<n;i++){
			if(arr[i]>1){pos=i;break;}
		}
		if(pos==-1){if(n&1){cout<<"First\n";}else{
			cout<<"Second\n";
		}}
		else if(pos&1){cout<<"Second\n";}
		else{cout<<"First\n";}
	}
	return 0;
} 