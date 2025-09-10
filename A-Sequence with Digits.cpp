#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
bool haszero(ll n){
	while(n>0){
		if(n%10==0){return true;}
		n=n/10;
	}
	return false;
}
ll mi(ll n){
	ll cnt=0,mi=n,tempn=n;
	while(n>0){
		ll re=n%10;
		if(re>0){mi=min(mi,re);}
		n=n/10;cnt++;
	}
	if(cnt==1){return tempn;}
	return mi;
}
ll ma(ll n){
	ll m=-1,tempn=n;
	while(n>0){
	ll re=n%10;if(re>0){m=max(m,re);}
	n=n/10;
	}
	if(m==-1){return  tempn;}
	return m;
}
int main(int argc, char const *argv[])
{
	//cout<<"ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	ll t;cin>>t;
	while(t--){
		ll a0,k;cin>>a0>>k;
		if(k==1){cout<<a0<<"\n";continue;}
		std::vector<ll>v;v.pb(a0);
		ll temp=a0;
		while(!haszero(temp)){
			temp=temp+mi(temp)*ma(temp);
			v.pb(temp);
		}
		//for(auto i:v){cout<<i<<" ";}cout<<"\n";
		int si=v.size();
		if(k>=si){cout<<v[si-1]<<"\n";}
		else{cout<<v[k-1]<<"\n";}
	}
	return 0;
}