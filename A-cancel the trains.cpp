#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
typedef unsigned long long llu;
typedef long long ll;
const long long p=1e9+7;

int main(int argc, char const *argv[])
{//	ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while(t--){
		int n,m;cin>>n>>m;
		int cnt=0;
		unordered_map<int,int>mp;
		for(int i=0;i<n;i++){
			int val;cin>>val;
			mp[val]++;
		}
		for(int i=0;i<m;i++){
			int val;cin>>val;
			if(mp[val]>=1){cnt++;}

		}
		cout<<cnt<<"\n";
	}
	return 0;
}