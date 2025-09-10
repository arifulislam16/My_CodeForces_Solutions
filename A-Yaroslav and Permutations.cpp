#include<bits/stdc++.h>
using namespace std;
#define pb push_back
#define pf push_front
typedef long long ll;
bool comp(string &s1,string &s2){
  return s1.length()<=s2.length();
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;int arr[n];map<int,int>mp;
  for(int i=0;i<n;i++){
    cin>>arr[i];mp[arr[i]]++;
  }
  if(mp.size()==1){
    if(n==1){cout<<"YES";return 0;}
    else{cout<<"NO";return 0;}
  }
    for(auto i:mp){
      int mx=(n+1)/2;
      if(i.second>mx){cout<<"NO";return 0;}
      //if(((i.second+1)/2)>n){cout<<"NO";return 0;}

    }
  cout<<"YES";
  return 0;
  
}