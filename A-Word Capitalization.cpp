#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
	ios_base::sync_with_stdio(false);cin.tie(0);
	cout.tie(0);
	string s;cin>>s;
	string res="";
	res+=toupper(s[0]);
	for(int i=1;i<s.length();i++){
		res+=s[i];
	}
	cout<<res;
	return 0;
}