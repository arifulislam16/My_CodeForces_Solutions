#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
int main(int  argc, char const *argv[])
{
	//cout<<"ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);

	int a,b;cin>>a>>b;int cnt=0;
	if(a==1&&b==1){cout<<0;return 0;}
	while(a>0&&b>0){
		if(a>b){
			a-=2;b+=1;
		}
		else{
			a+=1;b-=2;
		}
		cnt++;
	}
	cout<<cnt;
	return 0;
} 