#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int  main(int  argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    int n;cin>>n;string s;cin>>s;
    if(n==1||s[0]=='>'||s[n-1]=='<'){cout<<0<<'\n';}
    else{
      int l,r,c1=0,c2=0;
      for(int i=0;i<n;i++){
        if(s[i]=='>'){l=c1;break;}
        else{c1++;}
      }
      for(int j=n-1;j>=0;j--){
        if(s[j]=='<'){r=c2;break;}
        else{c2++;}
      }
      cout<<min(c1,c2)<<'\n';
    }
  }

  return 0;
}
