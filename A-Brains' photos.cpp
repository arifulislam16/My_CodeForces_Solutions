#include<bits/stdc++.h>
using namespace std;
int main(){
	//cout<<"ready\n";
	ios_base::sync_with_stdio(false);cout.tie(0);cout.tie(0);
	int n,m;cin>>n>>m;char arr[n][m];map<char,int>mp;
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cin>>arr[i][j];mp[arr[i][j]]++;
		}
	}
	if(mp['C']==0&&mp['M']==0&&mp['Y']==0){
		cout<<"#Black&White";
	}
	else{
		cout<<"#Color";
	}
	return 0;
}