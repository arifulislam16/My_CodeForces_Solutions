#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
int main(){
	//ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n;cin>>n;
	int arr[n+1];
	vector<int>a1,a2,a3;
	for(int i=0;i<n;i++){
		cin>>arr[i];
		if(arr[i]==1){a1.push_back(i+1);}
		else if(arr[i]==2){a2.push_back(i+1);}
		else{
			a3.push_back(i+1);
		}
	}
	int size=min(a1.size(),min(a2.size(),a3.size()));
	cout<<size<<"\n";int i=0;
	while(size--){
		cout<<a1[i]<< " "<<a2[i]<< " "<<a3[i]<<"\n";i++;
	}
	return 0;
}