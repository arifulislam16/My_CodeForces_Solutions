#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
int main(int argc, char const *argv[])
{	//ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while(t--){
		int n;cin>>n;int arr[n];
		int maxi=INT_MIN;
		for(int i=0;i<n;i++){cin>>arr[i];maxi=max(maxi,arr[i]);}
		if(n>1){
			bool flag=true;
		for(int i=0;i<n;i++){
			if(arr[i]!=maxi){
				if((maxi-arr[i])%2!=0){flag=false;break;}
			}
		}
		if(flag){cout<<"YES\n";}
		else cout<<"NO\n";
	}
	else{cout<<"YES\n";}
	}
	return 0;
}