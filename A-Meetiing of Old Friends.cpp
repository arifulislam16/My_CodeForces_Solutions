#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
	//cout<<"ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	ll l1,r1,l2,r2,k;cin>>l1>>r1>>l2>>r2>>k;
	ll l=max(l1,l2),r=min(r1,r2);
	if(l<=r){
		if(k>=l&&k<=r){
			cout<<(r-l);
		}
		else{
			cout<<r-l+1;
		}
	}
	else{
		cout<<0;
	}
	
}