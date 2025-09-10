#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
bool comp(char c1,char c2){
  return c1-'a'>c2-'a';
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
 string s;cin>>s;map<char,int>mp;int n=s.length();
 for(int i=0;i<n;i++){mp[s[i]]++;}
  std::vector<char> v;
for(auto i:mp){v.pb(i.first);}
  sort(v.begin(),v.end(),comp);
  int last=0,fi=0;
  for(auto i:v){
    for(int j=n-1;j>=fi;j--){
      if(s[j]==i){last=j;break;}
    }
    for(int k=fi;k<=last;k++){
      if(s[k]==i){cout<<s[k];}
    }
    fi=last+1;
  }



  return 0;

}