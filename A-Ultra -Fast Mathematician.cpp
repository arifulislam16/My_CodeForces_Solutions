#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
int dx[]={1,-1,0,0};
int dy[]={0,0,1,-1};

bool inside(int x,int y){
	return x>=0&&x<3&&y>=0&&y<3;
}
typedef long long llu;
int main(int argc, char const *argv[])
{//	ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	string s1,s2;cin>>s1>>s2;
	for(int i=0;i<s1.length();i++){
		if(s1[i]==s2[i]){cout<<"0";}
		else{cout<<"1";}
	}

}