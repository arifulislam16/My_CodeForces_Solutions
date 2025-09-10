#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
int  main(int  argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;string s;cin>>s;
if(n==1){
   if(s[0]=='0'){cout<<"NO";}
else{cout<<"YES";}
return 0;
} 
  if(s[0]=='0'&&s[1]=='0' || s[n-1]=='0'&&s[n-2]=='0'){
    cout<<"No";return 0;
  }
  int p1=s.find("000"),p2=s.find("11");
  if(p1==-1&&p2==-1){cout<<"Yes";}
  else{cout<<"No";}
  return 0;
}
