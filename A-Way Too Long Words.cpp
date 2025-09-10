#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long llu;
int main(int argc, char const *argv[])
{ ios_base::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	llu t;cin>>t;
	while(t--){
		string s;cin>>s;
		if(s.length()<=10){cout<<s<<"\n";}
		else{
			string ans;ans+=s[0];
			llu len=s.length()-2;
			ans+=to_string(len);ans+=s[s.length()-1];
			cout<<ans<<"\n";
		}
	}
	return 0;
}