#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long llu;
int main(int argc, char const *argv[])
{
	ios_base::sync_with_stdio(false);cin.tie(0);
	cout.tie(0);
	llu n,k;cin>>n>>k;
	for(llu i=0;i<k;i++){
		if(n%10!=0){n=n-1;}
		else{
			n=n/10;
		}
	}
	cout<<n;
	return 0;
}