#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
int main(int argc, char const *argv[])
{
	//cout<<"ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while(t--){
		int odd=0,even=0;
		int n;cin>>n;std::vector<int>o,e;
		for(int i=0;i<2*n;i++){
			int val;cin>>val;
			if(val&1){odd++;o.pb(i+1);}
			else{even++;e.pb(i+1);}

		}
		if(odd&1){
			for(int i=1;i<o.size();i+=2){
				cout<<o[i]<<" "<<o[i+1]<<"\n";
			}
			for(int i=1;i<e.size();i+=2){
				cout<<e[i]<<" "<<e[i+1]<<"\n";
			}
		}
		else{
			if(odd>=even){
				for(int i=2;i<o.size();i+=2){
					cout<<o[i]<<" "<<o[i+1]<<"\n";
				}
				for(int i=0;i<e.size();i+=2){
					cout<<e[i]<<" "<<e[i+1]<<"\n";
				}
			}
			else{
				for(int i=0;i<o.size();i+=2){
					cout<<o[i]<<" "<<o[i+1]<<"\n";
				}
				for(int i=2;i<e.size();i+=2){
					cout<<e[i]<<" "<<e[i+1]<<"\n";
				}
			}
		}
	}
	return 0;
} 