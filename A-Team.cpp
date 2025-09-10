#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
	ios_base::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int t;cin>>t;
	int cnt=0;
	while(t--){
		 int u,v,wt;cin>>u>>v>>wt;
		 if(u+v+wt>=2){cnt++;}
	}
	cout<<cnt;
	return 0;
}