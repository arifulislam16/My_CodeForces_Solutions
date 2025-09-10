#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
	ios_base::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int n,k;cin>>n>>k;
	int arr[n+1],val;
	for(int i=1;i<=n;i++){cin>>arr[i];
		if(i==k){val=arr[i];}
	}int cnt=0;
 	for(int i=1;i<=n;i++){
 		if(arr[i]>=1&&arr[i]>=val){cnt++;}
 	}
 	cout<<cnt;
	return 0;
}