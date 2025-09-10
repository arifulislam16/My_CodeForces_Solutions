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
		ll n;cin>>n;ll arr[n],dp[n];dp[n-1]=0;
		for(ll i=0;i<n;i++){cin>>arr[i];}
		ll mi=arr[n-1];
		for(ll i=n-2;i>=0;i--){
			if(arr[i]>mi){dp[i]=dp[i+1]+1;}
			else{dp[i]=dp[i+1];}
			mi=min(mi,arr[i]);
		}
		cout<<*max_element(dp,dp+n)<<"\n";
		}
	return 0;
} 