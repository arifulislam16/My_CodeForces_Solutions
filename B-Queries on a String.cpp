#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
std::vector<bool>num(1e9,false);
typedef unsigned long long llu;
typedef signed long long ll;
int main(int argc, char const *argv[])
{	//ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	string s=" ",s1;cin>>s1;s+=s1;
	int q;cin>>q;
	while(q--){
		//cout<<"first\n";
		int l,r,k;cin>>l>>r>>k;
		k=k%(r-l+1);
		string temp=" ";
		for(int i=l;i<=r;i++){temp+=s[i];}
		//	cout<<temp<<"\n";
			string t1="",t2="";
		for(int i=1;i<=temp.length()-1-k;i++){t2+=temp[i];}
		for(int i=temp.length()-k;i<temp.length();i++){t1+=temp[i];}
		temp="";temp+=t1;temp+=t2;int len=0;
	for(int i=l;i<=r;i++){s[i]=temp[len++];}
	}
	
	s.erase(s.begin());cout<<s;
	return 0;
}