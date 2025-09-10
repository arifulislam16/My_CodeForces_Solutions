#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
typedef unsigned long long llu;
typedef long long ll;
const long long p=1e9+7;

int main(int argc, char const *argv[])
{	//ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	//std::vector<bool>num(10000001,true);
	llu t;cin>>t;
	while(t--){
		llu n;cin>>n;llu ans=1;
		for(llu i=2;i<=n;i++){
			if(i+i<=n){ans=max(ans,i);}
		}cout<<ans<<"\n";
		}//cout<<ans<<"\n";
	
	return 0;
}