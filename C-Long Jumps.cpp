#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
int main(int  argc, char const *argv[])
{
	//cout<<"ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while(t--){
		ll n;cin>>n;ll arr[n+1],dp[n+1];
		for(ll i=1;i<=n;i++){cin>>arr[i];}
		for(ll i=n;i>=1;i--){
			dp[i]=arr[i];
			ll j=arr[i]+i;
			if(j<=n){dp[i]+=dp[j];}
		}
		cout<<*max_element(dp+1,dp+n+1)<<"\n";
	}
	return 0;
} 