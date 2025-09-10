#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long llu;
int main(int argc, char const *argv[])
{
	ios_base::sync_with_stdio(false);cin.tie(0);
	cout.tie(0);
	llu k,n,w;
	cin>>k>>n>>w;
	llu val=0;
	for(int i=1;i<=w;i++){
		val+=i*k;
	}
	if(val<=n){cout<<"0";}
	else{cout<<val-n;}
	return 0;
}