#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
std::vector<int>num(M+1,true);
std::vector<int>prime;
std::vector<int>spf(M+1);
void pre(){
  num[0]=num[1]=false;
  for(int i=2;i<=M;i++){
    if(num[i]){
      prime.pb(i);spf[i]=i;
    }
    for(int j=0;j<(int)prime.size()&&prime[j]<=spf[i]&&
      i*prime[j]<=M;j++){
      spf[i*prime[j]]=prime[j];
      num[i*prime[j]]=false;
    }
  }
}
int  main(int  argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  pre();
  int n;cin>>n;
  if(n==1){cout<<1<<'\n'<<1;return 0;}
  else if(n==2){
    cout<<1<<'\n'<<1<<" "<<1;return 0;
  }
  cout<<2<<'\n';
  for(int i=2;i<=n+1;i++){
    if(num[i]){cout<<1<<" ";}
    else{cout<<2<<" ";}
  }
  return 0;
}