#include<bits/stdc++.h>
using namespace std;

int main(){
	//cout<<"ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n;cin>>n;int arr[n],fi[n-1],se[n-2];
	for(int i=0;i<n;i++){cin>>arr[i];}
		for(int i=0;i<n-1;i++){cin>>fi[i];}
			for(int i=0;i<n-2;i++){cin>>se[i];}
				sort(arr,arr+n);
			sort(fi,fi+n-1);sort(se,se+n-2);
	for(int i=0;i<n;i++){
		if(arr[i]!=fi[i]){cout<<arr[i]<<"\n";break;}
	}
	for(int i=0;i<n-1;i++){
		if(fi[i]!=se[i]){cout<<fi[i];break;}
	}
	return 0;
}