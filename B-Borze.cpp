#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
int main(int argc, char const *argv[])
{	//ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	string s;cin>>s;
	int len=0;
	///int =s.length();
	while(len<s.length()){
		if(s[len]=='.'){cout<<"0";len++;}
		else if(s[len]=='-'&&s[len+1]=='-'){cout<<"2";len=len+2;}
		else{cout<<"1";len+=2;}
			
	}
	return 0;
		
		
		
		
}