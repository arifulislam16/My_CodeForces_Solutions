#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--)  {
    string s1,s2;cin>>s1>>s2;string res1=s1,res2=s2;
    int n=s1.length(),m=s2.length();
    //int l=(a/__gcd(n,m))*;
    int l=(n/__gcd(n,m))*m;
    for(int i=0;i<l-n;i+=n){
      s1+=res1;
    }
    for(int i=0;i<l-m;i+=m){
      s2+=res2;
    }
    if(s1==s2){cout<<s1<<"\n";}
    else{cout<<-1<<"\n";}
  }
  return 0;
}