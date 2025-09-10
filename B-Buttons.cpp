#include<bits/stdc++.h>
using namespace std;
int main(){
	//cout<<"ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n;cin>>n;int res=0;
	for(int i=n-1,j=1;i>0;i--,j++){
		res+=i*j;
	}
	res+=n;
	cout<<res;
	return 0;
}