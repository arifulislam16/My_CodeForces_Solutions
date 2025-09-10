#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool comp(int a,int b){
	return a>b;
}
int main(int argc, char const *argv[])
{
	ll n;cin>>n;ll b[n+1];for(ll i=1;i<=n;i++){cin>>b[i];}
	ll a[n+1],x[n+1];
	x[1]=0;a[1]=x[1]+b[1];ll m=0;
	for(ll i=2;i<=n;i++){
		m=max(m,a[i-1]);x[i]=0;
		x[i]=max(x[i],m);
		a[i]=b[i]+x[i];
	}
	for(ll i=1;i<=n;i++){cout<<a[i]<<" ";}
	return 0;
}