#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
	//cout<<"ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while(t--){
		string s,res="R";cin>>s;
		res+=s;res+="R";
	//	cout<<res<<"\n";
		int m=0;int lst=0;
		for(int i=1;i<res.length();i++){
			if(res[i]=='R'){
				///cout<<i-lst<<" ";
				m=max(m,(i-lst));lst=i;

			}
		}
		cout<<m<<"\n";
	}
	return 0;
} 