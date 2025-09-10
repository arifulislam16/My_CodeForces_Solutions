#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
typedef unsigned long long llu;
typedef long long ll;
const long long p=1e9+7;

int main(int argc, char const *argv[])
{//	ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	string s;cin>>s;
	if(s[0]!='-'){cout<<s;}
	else{
		string s1(s.begin()+1,s.end()-1);
		string s2(s.begin()+1,s.end()-2);
		s2+=s[s.length()-1];
		//cout<<min(stoi(s1),stoi(s2));
		int val=min(stoi(s1),stoi(s2));
		if(val==0){cout<<"0";}
		else{
			cout<<"-"<<val;
		}

	}
	return 0;
}