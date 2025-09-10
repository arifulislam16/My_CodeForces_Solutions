#include<bits/stdc++.h>
using namespace std;
int main(){
	//cout<< "ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n;cin>>n;int arr[n];
	for(int i=0;i<n;i++){cin>>arr[i];}
	int sum=0;for(int i=0;i<n;i++){sum+=arr[i];}
	int cnt=0;
	if(sum&1){
		for(int i=0;i<n;i++){if(arr[i]&1){cnt++;}}
	}
	else{
		for(int i=0;i<n;i++){
			if(arr[i]%2==0){cnt++;}
		}
	}
	cout<<cnt;
	return 0;
}