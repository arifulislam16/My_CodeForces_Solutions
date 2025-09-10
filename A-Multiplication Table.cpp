#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
typedef unsigned long long llu;
typedef long long ll;
const long long p=1e9+7;

int main(int argc, char const *argv[])
{	//ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	llu n,x;cin>>n>>x;
	llu cnt=0;
	for(llu i=1;i<=n;i++){
		if(x%i==0){
			if((x/i)<=n){cnt=cnt+1;}
		}
	}
	cout<<cnt;
	return 0;
}