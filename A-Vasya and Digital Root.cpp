#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
int main(int argc, char const *argv[])
{ //3 to go
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,k;cin>>n>>k;
  //if(k==0){cout<<0;}
  if(k==0){
    if(n==1){cout<<0;}
    else{cout<<"No solution";}
  }
  else{
    cout<<k;for(int i=1;i<n;i++){cout<<0;}
  }
  return 0;
}