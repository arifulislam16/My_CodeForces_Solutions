#include<bits/stdc++.h>
using namespace std;
int main(){
	//cout<< "ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int a1,a2,a3,b1,b2,b3,n;cin>>a1>>a2>>a3>>b1>>b2>>b3>>n;
	int a=a1+a2+a3,b=b1+b2+b3;
	double cups=ceil((double)a/5),medals=ceil((double)b/10);
	//if(a>0&&b>0&&n==1){cout<< "NO";}
	 if(cups+medals<=n){cout<< "YES";}
	else{
		cout<< "NO";
	}
}