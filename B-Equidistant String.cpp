#include<bits/stdc++.h>
using namespace std;
#define M 200
#define pb push_back
typedef long long ll;
ll getlast(ll n){
  return n%10;
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  string s1,s2;cin>>s1>>s2;map<int,int>mp;int cnt=0;
  for(int i=0;i<s1.length();i++){
    if(s1[i]==s2[i]){cnt++;mp[i]++;}
  }
  int t=(s1.length()-cnt)/2;string res="";
  for(int i=0;i<s1.length();i++){
    if(mp.find(i)==mp.end()&&t>0){
      (s1[i]=='0')?res+='1':res+='0';t--;
    }
    else{res+=s1[i];}
  }
  int d1=0,d2=0;
  for(int i=0;i<s1.length();i++){
    if(s1[i]!=res[i]){d1++;}
    if(s2[i]!=res[i]){d2++;}
  }
  (d1==d2)?cout<<res:cout<<"impossible";
  return 0;
}