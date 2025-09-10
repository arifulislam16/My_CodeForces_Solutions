#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
   int n;cin>>n;string s,t;cin>>s>>t;int cnt=0;
    int fi=-1,se=-1;
    for(int i=0;i<n;i++){
      if(s[i]!=t[i]){fi=i;break;}
    }
    for(int i=n-1;i>=0;i--){if(s[i]!=t[i]){se=i;break;}}
      if(fi==-1&&se==-1){cout<<"NO\n";}
    else if(fi==se&&s[fi]==t[se]){cout<<"YES\n";}
    else {
      swap(s[fi],t[se]);
      if(s==t){cout<<"YES\n";}
      else{cout<<"NO\n";}
    }
  }  
  return 0;
}