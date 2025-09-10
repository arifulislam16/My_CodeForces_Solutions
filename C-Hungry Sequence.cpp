#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
std::vector<bool>num(M,true);
std::vector<ll>prime;
std::vector<ll>spf(M);
void pre(){
  num[0]=num[1]=false;
  for(ll i=2;i<=M;i++){
    if(num[i]){
      prime.pb(i);spf[i]=i;
    }
    for(ll j=0;j<(int)prime.size()&&prime[j]<=spf[i]&&
      i*prime[j]<=M;j++){
      num[i*prime[j]]=false;
    spf[i*prime[j]]=prime[j];
    }
  }
  //cout<<prime.size();
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  pre();
  int n;cin>>n;
  for(int i=0;i<n;i++){
    cout<<prime[i]<<" ";
  }
  return 0;
}