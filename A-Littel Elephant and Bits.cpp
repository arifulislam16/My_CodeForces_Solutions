#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
int main(int argc, char const *argv[])
{
	//cout<<"ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	string s;cin>>s;
	ll pos=-1;
	for(ll i=0;i<s.length();i++){
		if(s[i]=='0'){pos=i;break;}
	}
	if(pos==-1){
		for(int i=1;i<s.length();i++){cout<<s[i];}
	}
		else{
			for(int i=0;i<s.length();i++){
				if(i==pos){continue;}
				else{cout<<s[i];}
			}
			//cout<<s;
		}

	return 0;

}