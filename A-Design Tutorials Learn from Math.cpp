#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
int main(int argc, char const *argv[])
{	//ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	long long n;cin>>n;
	if(n&1){cout<<"9"<<" "<<n-9;}
	else{
		cout<<"8"<<" "<<n-8;
	}
	return 0;
}