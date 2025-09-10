#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{	//strign
	string s,t;cin>>s>>t;
	if(s.length()!=t.length()){
		cout<<max(s.length(),t.length());
	}
	else{
		if(s==t){cout<<-1;}
		else{
			cout<<s.length();
		}
	}
	return 0;
}