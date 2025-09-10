#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
bool same(ll a,ll b){
  if(a<0&&b<0 || a>0&&b>0){return true;}
  return false;
}
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    int n;cin>>n;string s;cin>>s;
    string s1="1",s2="1";int a=1,b=1;
    for(int i=1;i<n;i++){
      if(s[i]=='1'){
        if(a==b){s1+='1',s2+='0';a++;}
        else if(a>b){s1+='0',s2+='1';}
      }
      else if(s[i]=='0'){
        s1+='0',s2+='0';
      }
      else if(s[i]=='2'){
        if(a==b){s1+='1',s2+='1';}
        else{s1+='0',s2+='2';}
      }
    }
    cout<<s1<<"\n"<<s2<<"\n";
  }
  return 0;
}