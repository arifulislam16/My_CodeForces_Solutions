#include<bits/stdc++.h>
using namespace std;
int main(){
	//cout<< "ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n;cin>>n;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
	int l,r,dis=INT_MAX;
	for(int i=0;i<n-1;i++){
		if(abs(arr[i]-arr[i+1])<dis){
			dis=min(dis,abs(arr[i]-arr[i+1]));
			l=i,r=i+1;
		}
	}
	if(abs(arr[0]-arr[n-1])<dis){
		l=0,r=n-1;
	}
	cout<<l+1<< " "<<r+1;
	//cout<<st[0].second;
}