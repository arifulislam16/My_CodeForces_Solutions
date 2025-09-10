#include<bits/stdc++.h>
using namespace std;
#define M 200
#define pb push_back
typedef long long ll;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n,t,c;cin>>n>>t>>c;ll arr[n];
  multiset<ll,greater<ll>>s;deque<ll>dq;
  for(ll i=0;i<n;i++){cin>>arr[i];}
  for(ll i=0;i<c;i++){
    s.insert(arr[i]);dq.push_back(arr[i]);
  }
  int cnt=0;if(*(s.begin())<=t){cnt++;}
  for(int i=c;i<n;i++){
    int temp=dq.front();
    //if(s.find(temp)!=s.end()){s.erase(s.find(temp));}
    s.erase(s.find(temp));
    dq.push_back(arr[i]);dq.pop_front();
    s.insert(arr[i]);
    if(*(s.begin())<=t){cnt++;}
  }
  cout<<cnt;
  return 0;
}