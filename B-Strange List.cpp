#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
int main(int argc, char const *argv[])
{
	//cout<<"ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n,m;cin>>n>>m;string s[n];
	set<string>myset;std::vector<string>l,r;
	string mid;
	for(int i=0;i<n;i++){
		cin>>s[i];myset.insert(s[i]);
	}
	for(int i=0;i<n;i++){
		string temp=s[i];
		reverse(temp.begin(),temp.end());
		if(temp==s[i]){mid=s[i];}
		else if(myset.find(temp)!=myset.end()){
			l.pb(s[i]);r.pb(temp);
			myset.erase(myset.find(s[i]));
			myset.erase(myset.find(temp));
		}
	}
	cout<<(l.size())*m*2+mid.size()<<"\n";
	for(int i=0;i<l.size();i++){
		cout<<l[i];
	}
	cout<<mid;
	reverse(r.begin(),r.end());
	for(int i=0;i<r.size();i++){cout<<r[i];}
	return 0;
}