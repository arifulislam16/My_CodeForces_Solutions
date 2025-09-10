#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
	//cout<<"ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n;cin>>n;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
	int l=arr[n-1];
	int res[n];memset(res,0,sizeof(res));
	for(int i=n-2;i>=0;i--){
		if(arr[i]<=l){
			res[i]=l-arr[i]+1;
		}
		l=max(arr[i],l);
	}
	for(int i=0;i<n;i++){cout<<res[i]<<" ";}
	return 0;
}