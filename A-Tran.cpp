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
	int n;cin>>n;int min=0;int poeple=0,maxpe=INT_MIN;
	while(n--){
		int exit,enter;cin>>exit>>enter;
		poeple-=exit,poeple+=enter;maxpe=max(maxpe,poeple);
	}
	cout<<maxpe;
}