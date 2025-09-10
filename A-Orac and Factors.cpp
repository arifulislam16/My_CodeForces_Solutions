#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAX=1e6;
std::vector<bool> num(MAX+1,true);
std::vector<ll>prime;
std::vector<ll>spf(MAX+1);
void pre(){
  num[0]=num[1]=false;
  for(ll i=2;i<=MAX;i++){
    if(num[i]){prime.push_back(i);spf[i]=i;}
    for(int j=0;j<prime.size()&&prime[j]<=spf[i]&&prime[j]*i<=MAX;j++){
      num[i*prime[j]]=false;
      spf[i*prime[j]]=prime[j];
    }
  }
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  //pre();
  int t;cin>>t;
  while(t--){
    ll n,k;cin>>n>>k;
    if(n&1){
      for(int i=2;i<=n;i++){
        if(n%i==0){n+=i;break;}
      }
      cout<<(n+2*(k-1))<<"\n";
    }
    else{cout<<n+(2*k)<<"\n";}
  }
  return 0;
}