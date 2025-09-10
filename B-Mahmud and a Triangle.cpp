#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{//trigangle
	//cout<<"ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	ll n;cin>>n;ll arr[n];
	for(ll i=0;i<n;i++){cin>>arr[i];}
	sort(arr,arr+n);
	for(int i=1;i<n-1;i++){
		if(arr[i-1]+arr[i]>arr[i+1]){
			cout<<"YES";return 0;
		}
	}
	cout<<"NO";
	return 0;
}