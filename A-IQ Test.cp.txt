#include<bits/stdc++.h>
using namespace std;
int main(){
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  unordered_map<string ,int>mp;
  int n;cin>>n;
  while(n--){
    string s;cin>>s;
    if(mp.find(s)==mp.end()){
      cout<<"OK\n";mp[s]++;
    }
    else{
      cout<<s<<mp[s]<<'\n';
      mp[s]++;
    }
  }
}