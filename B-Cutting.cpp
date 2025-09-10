#include<bits/stdc++.h>
using namespace std;
#define pb push_back
int main(int argc, char const *argv[])
{
	//cout<<"ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n,k;cin>>n>>k;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
	int po[n],pe[n],so[n],se[n];//sort(arr,arr+n);
	if(arr[0]&1){
		po[0]=1,pe[0]=0;
	}else{
		po[0]=0;pe[0]=1;
	}
	if(arr[n-1]&1){
		so[n-1]=1;se[n-1]=0;
	}
	else{
		so[n-1]=0,se[n-1]=1;
	}
	for(int i=1;i<n;i++){
		if(arr[i]&1){
			po[i]=po[i-1]+1;pe[i]=pe[i-1];
		}else{
			pe[i]=pe[i-1]+1;po[i]=po[i-1];
		}
	}
	for(int i=n-2;i>=0;i--){
		if(arr[i]&1){
			so[i]=so[i+1]+1;se[i]=se[i+1];
		}else{
			se[i]=se[i+1]+1;so[i]=so[i+1];
		}
	}int cnt=0;std::vector<int> v;
	for(int i=0;i<n-1;i++){
		if(po[i]==pe[i]&&so[i+1]==se[i+1]){
			v.pb(abs(arr[i]-arr[i+1]));
		}
	}
	sort(v.begin(),v.end());
	for(auto i:v){
		if(k-i>=0){cnt++;k-=i;}
	}cout<<cnt;
	return 0;
}