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
	int par[n+1];
	for(int i=0;i<n;i++){
		cin>>par[i];
	}
	double x=0.0;
	for(int i=0;i<n;i++){
		x+=(double)par[i]/100;
	}
	x=((double)x/n)*100;
	cout<<fixed;
	cout<<setprecision(12)<<x;	
		
}