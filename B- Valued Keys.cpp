#include<bits/stdc++.h>
using namespace std;
bool comp(int a,int b){return a>b;}
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  string x,y,res="";cin>>x>>y;
  res+=y;
  for(int i=0;i<x.length();i++){
    if(x[i]-'a'<res[i]-'a'){cout<<-1;return 0;}
  }
  cout<<res;    
  return 0;
}