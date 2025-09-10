#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
bool getone(int num,int k){
	int cnt=0;
	while(num>0){
		num=num&(num-1);
		cnt++;
	}
	if(cnt<=k){return true;}
	return false;
}
int main(int argc, char const *argv[])
{
	//ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n,m,k;cin>>n>>m>>k;
	int arr[m+1];for(int i=0;i<=m;i++){cin>>arr[i];}
	int fre=0;
	for(int i=0;i<m;i++){
	//	fre+=getone(arr[i]&arr[m],k);
		bool flag=getone(arr[i]^arr[m],k);
		if(flag){fre++;}

	}
	cout<<fre;
	return 0;
}