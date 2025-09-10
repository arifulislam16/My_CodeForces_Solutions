#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;string s;cin>>s;
  for(int i=0;i<n-1;i++){
    if(s[i]-'a'>s[i+1]-'a'){
  cout<<"YES\n";
cout<<i+1<<" "<<i+2;return 0;}
  }
  cout<<"NO";
  return 0;

}