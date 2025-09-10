#include<bits/stdc++.h>
using namespace std;
int main(){
	//cout<<"ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int a,b;cin>>a>>b;
	double dis=1000000.000;
	int t;cin>>t;
	while(t--){
		int c,d,v;cin>>c>>d>>v;
		int d1=(a-c),d2=(b-d);
		d1*=d1,d2*=d2;
		double res=sqrt(d1+d2);
		dis=min(dis,(res/v));
	}
	cout<<fixed;
	cout<<setprecision(20)<<dis;
	
}