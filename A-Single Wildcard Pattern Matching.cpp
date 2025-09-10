#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
bool comp(pair<int,int>&a,pair<int,int>&b){
  return a.first>b.first;
}
int  main(int  argc, char const *argv[])
{ //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,m;cin>>n>>m;string s,t;cin>>s>>t;
    bool flag=false;for(int i=0;i<n;i++){if(s[i]=='*'){flag=true;break;}}
      if(!flag){
        if(s==t){cout<<"YES";}
        else{cout<<"NO";}

      }
      else{
        int p;for(int i=0;i<n;i++){if(s[i]=='*'){p=i;break;}}
        for(int i=0;i<p;i++){
          if(s[i]!=t[i]){cout<<"NO";return 0;}
        }
        for(int j=m-1,i=n-1;i>p;j--,i--){
          if(t[j]!=s[i]){cout<<"NO";return 0;}
        }
        if(n-1>m){cout<<"NO";return 0;}
        cout<<"YES";
      }
  return 0;
}
