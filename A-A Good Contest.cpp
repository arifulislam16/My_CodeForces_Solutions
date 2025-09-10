#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
   int n;cin>>n;map<string,pair<int,int>>mp;bool flag=false;
   for(int i=0;i<n;i++){
       string s;int b,a;cin>>s>>b>>a;
      // mp[s]=make_pair(b,a);
       if(b>=2400&&a>b){flag=true;}
   }
   (flag)?cout<<"YES":cout<<"NO";
    return 0;
}