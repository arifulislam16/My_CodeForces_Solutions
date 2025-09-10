#include<bits/stdc++.h>
using namespace std;
#define pb push_back
#define pf push_front
typedef long long ll;
bool comp(string &s1,string &s2){
  return s1.length()<s2.length();
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;string s[n];
  for(int i=0;i<n;i++){cin>>s[i];}
    sort(s,s+n,comp);
  for(int i=1;i<n;i++){
    if(s[i].find(s[i-1])==-1){cout<<"NO";return 0;}
  }
  cout<<"YES\n";
  for(auto it:s){
cout<<it<<"\n";
}
  
}