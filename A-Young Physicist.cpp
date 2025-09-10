#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
	ios_base::sync_with_stdio(false);cin.tie(0);
	cout.tie(0);
	unordered_map<int,int>mp1,mp2,mp3;
	int n;cin>>n;
	for(int i=0;i<n;i++){
		int x,y,z;cin>>x>>y>>z;
		mp1[0]+=x;mp2[0]+=y;mp3[0]+=z;
	}
	if(mp1[0]==0){
		if(mp2[0]==0){
			if(mp3[0]==0){cout<<"YES";}
			else{cout<<"NO";}
		}
		else{cout<<"NO";}
	}
	else{cout<<"NO";}
	return 0;
}