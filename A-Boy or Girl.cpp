#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
	ios_base::sync_with_stdio(false);cin.tie(0);
	cout.tie(0);
	string s;
	cin>>s;
	unordered_map<char,int>mp;
	for(int i=0;i<s.length();i++){
		mp[s[i]]++;
	}
	(mp.size()%2==0)?cout<<"CHAT WITH HER!":cout<<"IGNORE HIM!";
	return 0;
}