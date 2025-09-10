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
	int n;cin>>n;
	std::vector<char> v;
	for(int i=0;i<n;i++){char ch;cin>>ch;v.push_back(ch);}
	bool flag1=true;int cnt=0;
	while(flag1){
		int i=0;bool flag2=false;
		while(i+1<v.size()){
			//if(i+1<v.size()&&v[i]==v[i+1])
			if(v[i]==v[i+1]){
				v.erase(v.begin()+i+1);cnt++;
				flag2=true;break;
			}
			i++;
		}
		if(!flag2){flag1=false;}
	}
	cout<<cnt;
		
}