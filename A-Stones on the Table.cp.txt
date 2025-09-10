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
	llu n;cin>>n;llu luky=0;
	llu temp=n;
	while(temp!=0){
		int di=temp%10;if(di==4||di==7){luky++;}
		temp=temp/10;
	}
	llu l=luky;
	if(l==0){cout<<"NO";return 0;}
	while(l!=0){
		int di=l%10;if(di==4||di==7){
			l=l/10;continue;
		}
		else{cout<<"NO";return 0;}
	}
	cout<<"YES";return 0;

		
}