#include<bits/stdc++.h>
using namespace std;
int main(){
	//cout<<"ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int a,b,c;cin>>a>>b>>c;
	int t=1,last=0;//0-a,1=b;
	while(c){
		if(t&1){
			c=c-__gcd(c,a);last=0;
			
		}
		else{
			c=c-__gcd(c,b);
			last=1;
		}
		t++;
	}
	if(last==0){cout<<0;}
	else{
		cout<<1;
	}
}