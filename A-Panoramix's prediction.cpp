#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
int dx[]={1,-1,0,0};
int dy[]={0,0,1,-1};

bool inside(int x,int y){
	return x>=0&&x<3&&y>=0&&y<3;
}
typedef long long llu;
#define MAX 100
std::vector<bool>num(MAX,true);
std::vector<int>prime;
std::vector<int>spf(MAX);
void pre(){
	num[0]=num[1]=false;
	for(int i=2;i<=MAX;i++){
		if(num[i]){prime.push_back(i);spf[i]=i;}
		for(int j=0;j<prime.size()&&prime[j]<=spf[i]&&i*prime[j]<=MAX;j++){
			num[i*prime[j]]=false;
			spf[i*prime[j]]=prime[j];
		}
	}
}
int main(int argc, char const *argv[])
{	//ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	pre();
	int p,next;cin>>p>>next;
	for(int i=0;i<prime.size();i++){
		if(prime[i]==p){
			if(prime[i+1]==next){cout<<"YES";}
			else{cout<<"NO";}
			return 0;
		}
	}

}