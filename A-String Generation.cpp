#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
int main(int argc, char const *argv[])
{
	//ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int t;cin>>t;
	//int c='c',maxc='a';
	int c='c';
	while(t--){
		int n,k;cin>>n>>k;
		for(int i=0;i<k;i++){cout<<"a";}
			int temp=0;
		for(int i=0;i<n-k;i++){
			if(temp==0){cout<<"c";temp++;}
			else if(temp==1){cout<<"b";temp++;}
			else if(temp==2){cout<<"a";temp=0;}


		}cout<<"\n";
	}
	return 0;
}