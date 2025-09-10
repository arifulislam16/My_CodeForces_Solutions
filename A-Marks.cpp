#include<bits/stdc++.h>
using namespace std;
int main(){
	//cout<< "ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n,m;cin>>n>>m;int sm[m];memset(sm,0,sizeof(sm));
	string stu[n];
	for(int i=0;i<n;i++){
		string s;cin>>s;stu[i]=s;
		for(int j=0;j<s.length();j++){
			sm[j]=max(sm[j],s[j]-'0');
		}
	}
	int cnt=0;
	for(int i=0;i<n;i++){
		bool flag=false;
		for(int j=0;j<m;j++){
			if(stu[i][j]-'0'==sm[j]){flag=true;}
		}
		if(flag){cnt++;}
	}cout<<cnt;
	
}