#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
	ios_base::sync_with_stdio(false);cin.tie(0);
	cout.tie(0);
	string s;
	cin>>s;
	int len[s.length()];memset(len,0,sizeof(len));
	for(int i=0;i<s.length();i++){
		if(s[i]=='1'){len[i]=1;}
	}	
	int maxi=0;
	for(int i=1;i<s.length();i++){
		if(s[i-1]=='1'){
			len[i]=len[i-1]+len[i];
			maxi=max(len[i],maxi);
		}
	}
	if(maxi<7){
		int nextlen[s.length()];memset(nextlen,0,sizeof(nextlen));
		 for(int i=0;i<s.length();i++){
		 	if(s[i]=='0'){nextlen[i]=1;}
		 }
		 int nemaxi=0;
		 for(int i=1;i<s.length();i++){
		 	if(s[i-1]=='0'){
		 		nextlen[i]=nextlen[i-1]+nextlen[i];
		 		nemaxi=max(nextlen[i],nemaxi);
		 	}
		 }
		 if(nemaxi>=7){cout<<"YES";}
		 else{cout<<"NO";}
	}
	else{cout<<"YES";}
	return 0;
}