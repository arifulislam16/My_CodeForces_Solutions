#include<bits/stdc++.h>
using namespace std;
//#define ready cout<<"ready\n"
std::vector<bool>num(1e9,false);
typedef unsigned long long llu;
typedef signed long long ll;
int main(int argc, char const *argv[])
{
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	long long t;
	cin>>t;
	while(t--){
		llu n;cin>>n;
		ll res=n*(n+1)/2;
		llu i=1;ll mi=0;
		while(i<=n){mi+=i;i=i*2;}
		cout<<res-(2*mi)<<"\n";
	}
	return 0;
}