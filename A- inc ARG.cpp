#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{   //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;string s;cin>>s;
  if(s[0]=='1'){
    reverse(s.begin(),s.end());
    string res="0";bool hnad=true;
    for(int i=n-2;i>=0;i--){
      if(hnad==false){
        if(s[i]=='1'){res+="1";}
        else{res+="0";}continue;
      }
      else{
        if(s[i]=='1'){res+="0";}
        else{res+="1";}
        if(s[i]=='0'){hnad=false;}
      }
    }
    //reverse(res.begin(),res.end());
    reverse(s.begin(),s.end());//cout<<res;
    int cnt=0;for(int i=0;i<n;i++){if(s[i]!=res[i]){cnt++;}}
    cout<<cnt;
  }
  else{
    cout<<1;
  }
  return 0;
}