#include<bits/stdc++.h>
using namespace std;
bool islucy(int n,bool &flag){
	while(n>0){
		int re=n%10;
		n=n/10;
		if(re%10==4||re%10==7){continue;}
		else{flag=false;return flag;}
	
	}
	flag=true;return flag;
}
int main(int argc, char const *argv[])
{
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n;cin>>n;
	bool flag;
	for(int i=2;i*i<=n;i++){
		if(n%i==0){
			if(islucy(i,flag)){cout<<"YES";return 0;}
			if(islucy(n/i,flag)){cout<<"YES";return 0;}
		}
	}
	if(islucy(n,flag)){cout<<"YES";return 0;}
	cout<<"NO";
	return 0;
}