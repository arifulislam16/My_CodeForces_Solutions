#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool comp(ll a,ll b){return a>b;}
bool vowel(char ch){
  if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'){
    return true;
  }
  return false;
}
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    int l,r,d;cin>>l>>r>>d;
    if(d==1){
      if(l>1){cout<<1<<'\n';}
      else{cout<<r+1<<"\n";}
    }
    else if(d<l){cout<<d<<"\n";}
    else {
      int re=(r+1)%d;
      if(re==0){cout<<r+1<<"\n";}
      else{
        cout<<r+1+d-re<<"\n";
      }
    }
  }
  return 0;
}