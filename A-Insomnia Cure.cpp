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
	int k,l,m,n,num;cin>>k>>l>>m>>n>>num;
	int cnt=0;
	for(int i=1;i<=num;i++){
		if(i%k==0 || i%l==0 ||i%m==0 ||i%n==0){cnt++;}
	}
	cout<<cnt;
}