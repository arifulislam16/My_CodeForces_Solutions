#include<bits/stdc++.h>
using namespace std;
bool comp(int a,int b){
  return a<b;
}
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;std::vector<int>v;
  for(int i=1;i*i<=n;i++){
    if(n%i==0){v.push_back(n/i);v.push_back(i);}
  }
  sort(v.begin(),v.end(),comp);
  string s;cin>>s;map<int,int>mp;
  while(!v.empty()){
    int indx=*(v.begin());v.erase(v.begin());
    if(mp.find(indx)==mp.end()){
      mp[indx]++;

      reverse(s.begin(),s.begin()+indx);
    }
    //reverse(s.begin(),s.begin()+indx);
  }
  cout<<s;
}