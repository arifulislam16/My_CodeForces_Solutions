#include<bits/stdc++.h>
using namespace std;
#define M 200
#define pb push_back
typedef long long ll;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  string s[5]={"Danil","Olya","Slava","Ann","Nikita"};
  string s1;cin>>s1;int cnt=0;
  for(int i=0;i<5;i++){
    if(s1.find(s[i])!=-1){
      for(int j=0;j<=s1.length()-s[i].length();j++){
        string res;res.assign(s1.begin()+j,s1.begin()+j+s[i].length());
        if(res==s[i]){cnt++;}
      }
    }
  }
  if(cnt==1){cout<<"YES";}
else{ cout<<"NO";}
  return 0;
}