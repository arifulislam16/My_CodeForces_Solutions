#include<bits/stdc++.h>
using namespace std;
int main(){
	//cout<< "ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n;cin>>n;
	//map<string ,int >mp;
	map<pair<int,int>,int>mp;
	while(n--){
	int h,m;cin>>h>>m;
	mp[{h,m}]++;
	}
	int cnt=INT_MIN;
	for(auto &x:mp){
		cnt=max(cnt,x.second);
	}
	cout<<cnt;
}