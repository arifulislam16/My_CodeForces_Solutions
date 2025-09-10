#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
typedef unsigned long long llu;

int  main(int argc, char const *argv[])
{
	//ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n,l;cin>>n>>l;
	int arr[n+1];for(int i=0;i<n;i++){cin>>arr[i];}
	sort(arr,arr+n);
	int temp=INT_MIN;
	for(int i=0;i<n-1;i++){
		temp=max(temp,arr[i+1]-arr[i]);
	}

	//temp=max(,max(arr[0]-0,l-arr[n-1]));
	double ans=(double)temp/2;
	int res=max(arr[0]-0,l-arr[n-1]);
	if(ans>res){cout<<fixed<<setprecision(12)<<ans;}
	else{cout<<fixed<<setprecision(12)<<res;}
	//double res=max(((double)temp/2),max(arr[0]-0,l-arr[n-1]));
	//cout<<fixed<<setprecision(12)<<res;
	return 0;
}
