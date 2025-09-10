#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
typedef unsigned long long llu;
int main(int argc, char const *argv[])
{
	//ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	llu t;cin>>t;
	while(t--){
		llu n;cin>>n;
		llu arr[n+1];
		for(llu i=1;i<=n;i++){cin>>arr[i];}
		llu b=1,e=n;
		while(b<=e){
			if(b<e){cout<<arr[b]<<" "<<arr[e]<<" ";}
			else{
				cout<<arr[b];
			}
			b++,e--;
		}cout<<"\n";

	}
	return 0;
}