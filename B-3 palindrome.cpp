#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
   int n;cin>>n;string s="ab";
   if(n==1||n==2){
    for(int i=0;i<n;i++){cout<<s[i];}return 0;
   }
  for(int i=2;i<n;i++){
    if(s[i-2]=='a'){s+='b';}
    else{s+='a';}
  }cout<<s;
  return 0;
}