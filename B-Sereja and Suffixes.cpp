#include<bits/stdc++.h>
using namespace std;
int main(){
	//cout<<"ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n,m;cin>>n>>m;map<int,int>mp;
	int arr[n];for(int i=0;i<n;i++){cin>>arr[i];mp[arr[i]]++;}
	int res[n];memset(res,0,sizeof(res));
	for(int i=0;i<n;i++){
		res[i]=mp.size();
		mp[arr[i]]--;
		if(mp[arr[i]]==0){
			mp.erase(mp.find(arr[i]));
		}
	}
	while(m--){
		int l;cin>>l;l-=1;
		cout<<res[l]<<"\n";
	}
	return 0;
}