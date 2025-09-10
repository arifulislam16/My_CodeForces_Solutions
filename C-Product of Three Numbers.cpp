#include<bits/stdc++.h>
using namespace std;
bool prime(int n){
  for(int i=2;i*i<=n;i++){
    if(n%i==0){return false;}
  }
  return true;
}
int geta(int n){
  int ans=0;
  for(int i=2;i*i<=n;i++){
    if(n%i==0){ans=i;break;}
  }
  return ans;
}
int main(){
  int t;cin>>t;
  while(t--){
    int n;cin>>n;
    if(prime(n)){cout<<"No\n";continue;}
    int a=geta(n);
    int b=n/a;if(prime(b)){cout<<"No\n";continue;}
    bool ok=false;
    for(int i=2;i*i<=b;i++){
      if(b%i==0){
        int tb=i,tc=b/i;
        if(a!=tb&&a!=tc&&tb!=tc){ok=true;
        cout<<"Yes\n";
          cout<<a<<" "<<tb<<" "<<tc<<'\n';break;
        }
      }
    }
    if(!ok){cout<<"No\n";}
  }
}