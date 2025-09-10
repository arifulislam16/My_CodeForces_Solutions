#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
//int dp[1000][1000];

int main(){
	//ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n;cin>>n;
	map<int,int>mp;bool flag=false;
	while(n--){
		int x,d;cin>>x>>d;
		mp[x]=x+d;
		if(mp.find(x+d)!=mp.end()&&mp[x+d]==x){flag=true;}
	}
	if(flag){cout<<"YES";}
	else{cout<<"NO";}
	return 0;
}