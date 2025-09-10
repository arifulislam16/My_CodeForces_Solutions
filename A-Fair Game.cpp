#include<bits/stdc++.h>
using namespace std;
int main()
{	//cout<< "ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n;cin>>n;
	map<int,int>mp;
	for(int i=0;i<n;i++){
		int x;cin>>x;mp[x]++;
	}
	if(mp.size()==2){
		bool flag=true;int l,r;int cnt=0;
		for(auto &x:mp){
                            if(cnt==0){l=x.second;}
                            else{r=x.second;}cnt++;
			//if(){flag=false;break;}

		}
             if(l!=r){flag=false;}
		if(!flag){cout<<"NO";}
		else{
			cout<< "YES\n";
			for(auto &x:mp){
				cout<<x.first<< " ";
			}
		}
	}
	else{
		cout<<"NO";
	}
	return 0;
	
}