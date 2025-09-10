#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
int main(int argc, char const *argv[])
{ //3 to go
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;
  string res="abcd";
  if(n<5){
    for(int i=0;i<n;i++){
      cout<<res[i];
    }
  }
  else{
    for(int i=0;i<n;i++){
      cout<<res[i%4];
    }
  }
  return 0;
}