#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
//B.pariyt alternated 
bool inside(int i,int j,int n){
  return i>=0&&i<n&&j>=0&&j<n;
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;std::vector<ll>odd,even;ll o=0,e=0;
  for(ll i=0;i<n;i++){
    ll val;cin>>val;if(val&1){odd.push_back(val);o++;}
    else{
      even.push_back(val);e++;
    }
  }
  // for(auto i:odd){cout<<i<<" ";}cout<<"\n";
  //   for(auto i:even){cout<<i<<" ";}
  sort(odd.begin(),odd.end());
  sort(even.begin(),even.end());
  //ll lo=odd.size(),le=even.size();
  ll sum=0;
  if(o>e){
    ll re=((e)*2)+1;
    re=n-re;
    for(ll i=0;i<re;i++){sum+=odd[i];}
  }
else{
  ll re=((o)*2)+1;
  re=n-re;
  for(ll i=0;i<re;i++){
    sum+=even[i];
  }
}
cout<<sum;
  //ll del=(min(even.size(),odd.size())*2)+1;

  return 0;  
}