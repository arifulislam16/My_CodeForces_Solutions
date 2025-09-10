#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
int main(int argc, char const *argv[])
{//	ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n,m;cin>>n>>m;int arr[m+1];for(int i=0;i<m;i++){cin>>arr[i];}
	sort(arr,arr+m);
	int mdff=INT_MAX;
	for(int i=0;i<=m-n;i++){
		mdff=min(mdff,(arr[i+n-1]-arr[i]));
	}cout<<mdff;
	
	return 0;
}