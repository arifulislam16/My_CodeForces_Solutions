#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
bool possible(pair<int,int>p[],int n,int s){
	for(int i=0;i<n;i++){
		int dval=p[i].first,bouns=p[i].second;
		if(s>dval){
			s+=bouns;
		}
		else{return false;}
	}
	return true;
}
int main(int argc, char const *argv[])
{//	ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int s,n;cin>>s>>n;
	pair<int,int>p[n];
	for(int i=0;i<n;i++){
		int d,b;cin>>d>>b;
		p[i]=make_pair(d,b);
	}
	sort(p,p+n);
	if(possible(p,n,s)){cout<<"YES";}
	else{cout<<"NO";}
	return 0;
}
