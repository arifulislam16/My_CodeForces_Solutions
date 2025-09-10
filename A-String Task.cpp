#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
	ios_base::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	string s;cin>>s;
	string res="";
	for(int i=0;i<s.length();i++){
		if(s[i]=='a'||s[i]=='A' ||s[i]=='e'||s[i]=='E'
			||s[i]=='i'||s[i]=='I'||s[i]=='o'||s[i]=='O'
			||s[i]=='u'||s[i]=='U'||s[i]=='Y'||s[i]=='y'){
			continue;
		}
		else{res+='.';res+=tolower(s[i]);}
	}
	cout<<res;
	return 0;
}