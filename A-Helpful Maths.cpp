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
{	//ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	string s;cin>>s;std::vector<int> v;
	for(int i=0;i<s.length();i+=2){
		v.push_back(s[i]-'0');
	}
	sort(v.begin(),v.end());
	for(int i=0;i<v.size();i++){
		if(i==v.size()-1){cout<<v[i];}
		else{cout<<v[i]<<"+";}
	}

}