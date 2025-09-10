#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
typedef unsigned long long llu;
int main(int argc, char const *argv[])
{
	//ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while(t--){
		int len;cin>>len;
		string s;cin>>s;

		if(s[0]=='2'&&s[len-3]=='0'&&s[len-2]=='2'&&s[len-1]=='0'){cout<<"YES\n";}
		else if(s[0]=='2'&&s[1]=='0'&&s[len-2]=='2'&&s[len-1]=='0'){cout<<"YES\n";}
		else if(s[0]=='2'&&s[1]=='0'&&s[2]=='2'&&s[len-1]=='0'){cout<<"YES\n";}
		else if(s[len-4]=='2'&&s[len-3]=='0'&&s[len-2]=='2'&&s[len-1]=='0'){cout<<"YES\n";}
		else if(s[0]=='2'&&s[1]=='0'&&s[2]=='2'&&s[3]=='0'){cout<<"YES\n";}
		else{cout<<"NO\n";}
	}
	return 0;
}