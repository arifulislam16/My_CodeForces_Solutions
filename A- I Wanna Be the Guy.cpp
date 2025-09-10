#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
int main(int argc, char const *argv[])
{//	ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	//int n,m;cin>>n>>m;int arr[m+1];for(int i=0;i<m;i++){cin>>arr[i];}
	int n;cin>>n;
	set<int>s;int p;cin>>p;for(int i=0;i<p;i++){int val;cin>>val;s.insert(val);}
	int q;cin>>q;for(int i=0;i<q;i++){int val;cin>>val;s.insert(val);}
	int sum=0;
	for(auto it:s){
		sum+=it;
	}
	//cout<<sum<<"\n";
	int nsum=(n*(n+1))/2;
	//cout<<nsum<<"\n";
	if(sum==nsum){cout<<"I become the guy.";}
	else{cout<<"Oh, my keyboard!";}
	return 0;
}