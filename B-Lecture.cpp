#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n";
int main(int argc, char const *argv[])
{	//ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n,m;cin>>n>>m;
	unordered_map<string ,string>mp;
	for(int i=0;i<m;i++){
		string key,value;cin>>key>>value;
		mp[key]=value;
	}
	for(int i=0;i<n;i++){
		string s;cin>>s;
		int lenvalue=mp[s].length();
		if(lenvalue<s.length()){cout<<mp[s]<<" ";}
		else{ cout<<s<<" ";}
	}
	return 0;
}