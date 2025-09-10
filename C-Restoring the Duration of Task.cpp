#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
int main(){
  //cout<<"Ready\n";
  int t;cin>>t;
  while(t--){
    int n;cin>>n;
    vector<int>fi(n,0),se(n,0);vector<ll>ans(n,0); 
    for(int i=0;i<n;i++){cin>>fi[i];}
      for(int i=0;i<n;i++){cin>>se[i];}
    int f=fi[0];
    for(int i=0;i<n;i++){
      if(f<fi[i]){f=fi[i];}
      ans[i]=se[i]-f;
      f=se[i];
    }
//    cout<<ans<<'\n';
    for(int i=0;i<ans.size();i++){cout<<ans[i]<<" ";}
      cout<<"\n";
  }
  
}