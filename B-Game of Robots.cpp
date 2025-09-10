#include<bits/stdc++.h>
using namespace std;
int main(){
	//cout<<"ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n,k;cin>>n>>k;std::vector<pair<int,int>> v;
	v.push_back({1,1});
	int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
	int last=2;
	for(int i=1;i<n;i++){
		v.push_back({last,last+i});
		last+=i+1;
	}int s;
	for(int i=0;i<v.size();i++){
		int l=v[i].first,h=v[i].second;
		if(k>=l&&k<=h){
			s=l;break;
		}
	}
	for(int i=0;i<n;i++){
		if(i+s==k){cout<<arr[i];break;}
	}
	return 0;
}