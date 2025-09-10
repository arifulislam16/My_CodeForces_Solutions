#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
   int n;cin>>n;string s;cin>>s;
   if(n&1){
    for(int i=0;i<n-3;i+=2){
      cout<<s[i]<<s[i+1]<<"-";
    }
    cout<<s[n-3]<<s[n-2]<<s[n-1];
   }
   else{
    for(int i=0;i<=n-2;i+=2){
      if(i==n-2){
        cout<<s[i]<<s[i+1];break;
      }
      cout<<s[i]<<s[i+1]<<"-";
    }
   }
  return 0;
}