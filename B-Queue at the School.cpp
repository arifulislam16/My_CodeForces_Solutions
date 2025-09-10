#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
int main(int argc, char const *argv[])
{	//ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int len,t;cin>>len>>t;
	std::vector<int>b;
	char res[len];for(int i=0;i<len;i++){cin>>res[i];
		if(res[i]=='B'){b.push_back(i);}}
	//std::vector<int>b;
	while(t--){
		for(int i=0;i<b.size();i++){
			int bpos=b[i],gpos=b[i]+1;
			if(gpos<len&&res[bpos]=='B'&&res[gpos]=='G'){
				res[bpos]='G',res[gpos]='B';
				b[i]=b[i]+1;
			}

		}

	}
	for(int i=0;i<len;i++){cout<<res[i];}
	return 0;
}