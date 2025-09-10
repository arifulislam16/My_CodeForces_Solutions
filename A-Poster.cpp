#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,k;cin>>n>>k;string s;cin>>s;
  int mid=n/2;
  if(k>mid){
    //right
    int d=n-k;for(int i=0;i<d;i++){cout<<"RIGHT\n";}
    for(int i=s.length()-1;i>=0;i--){
      cout<<"PRINT "<<s[i]<<"\n";
      if(i>0){cout<<"LEFT\n";}
    }
  }
  else{
    //left
    int d=k-1;for(int i=0;i<d;i++){cout<<"LEFT\n";}
    for(int i=0;i<s.length();i++){
      cout<<"PRINT "<<s[i]<<"\n";
      if(i<s.length()-1){
        cout<<"RIGHT\n";
      }
    }
  }
  return 0;
 }