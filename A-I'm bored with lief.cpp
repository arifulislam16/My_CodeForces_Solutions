#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"reayd\n"
typedef unsigned long long llu;
int main(int argc, char const *argv[])
{	//ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	llu fact[13];fact[0]=1;
	for(llu i=1;i<13;i++){
		fact[i]=(fact[i-1]*i);
	}
	llu a,b;cin>>a>>b;llu ans=min(a,b);
	cout<<fact[ans];
	return 0;
}