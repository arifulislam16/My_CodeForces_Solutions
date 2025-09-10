#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
bool has(ll num,ll di){
	while(num>0){
		ll re=num%10;
		if(re==di){return true;}
		num=num/10;
	}
	return false;
}
int main(int argc, char const *argv[])
{
	//cout<<"ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while(t--){
		ll n,d;cin>>n>>d;
		ll arr[n];for(ll i=0;i<n;i++){cin>>arr[i];}
		for(ll i=0;i<n;i++){
			ll sum=0;
			bool flag=false;
			while(sum<=arr[i]){
				ll r=arr[i]-sum;
				if(has(r,d)){
					flag=true;break;
				}
				sum+=d;
			}
			(flag)?cout<<"YES\n":cout<<"NO\n";
		}
	}

}