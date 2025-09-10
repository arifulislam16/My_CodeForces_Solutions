#include<bits/stdc++.h>
using namespace std;

int main(){
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while(t--){
		int len;cin>>len;
		string s;cin>>s;
		string res="ESWN";
		int curr=0;
		for(int i=0;i<s.length();i++){
			if(s[i]=='0'){
				curr=(curr+1)%4;
			}
			else{
				if(curr==0){
					curr=3;
				}
				else{
					curr--;
				}
			}
		}
		cout<<res[curr]<<"\n";
		//cout<<curr;
	}
	return 0;
}