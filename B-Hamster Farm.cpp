#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{	
	//B.Hamster
	//cout<<"ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	ll n,k;cin>>n>>k;
	ll type=1,amount=-1,total=-1;
	for(ll i=0;i<k;i++){
	 	ll x;cin>>x;
	 	ll d1=n/x;
	 	if((d1*x)>total){
	 		amount=d1;type=i+1;
	 		total=d1*x;
	 		//cout<<amount<<" ";
	 	
	 	}
	}
	cout<<type<<" "<<amount;
	
}