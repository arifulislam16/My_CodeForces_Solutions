#include<bits/stdc++.h>
using namespace std;
bool comp(int a,int b){
	return a>b;
}
int main(int argc, char const *argv[])
{
	int t;cin>>t;
	while(t--){
		int n,a,b;cin>>n>>a>>b;
		char ch='a';string sub="a";
		for(int i=1;i<b;i++){
			ch+=1;sub+=ch;
		}
		int j=0;string s=sub;
		for(int i=0;i<n-b;i++){
			j=j%b;
			s+=sub[j];j++;
		}cout<<s<<"\n";
	}
	return 0;
}