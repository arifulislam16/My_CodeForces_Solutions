#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
int dx[]={1,-1,0,0};
int dy[]={0,0,1,-1};

bool inside(int x,int y){
	return x>=0&&x<3&&y>=0&&y<3;
}
int main(int argc, char const *argv[])
{	//ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	//char word[101];
	string s;cin>>s;int up=0,low=0;
	for(int i=0;i<s.length();i++){
		if(isupper(s[i])){up++;}
		else{low++;}
	}
	if(up>low){
		for(int i=0;i<s.length();i++){
			s[i]=toupper(s[i]);
		}
	}
	else{
		for(int i=0;i<s.length();i++){
			s[i]=tolower(s[i]);
		}
	}
			cout<<s;
		
}