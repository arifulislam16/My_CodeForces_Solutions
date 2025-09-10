#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    string s;cin>>s;
    int k=0;
    while(!s.empty()){
      int i=s.find("01"),j=s.find("10");
      if(i==-1&&j==-1){break;}
      else if(i!=-1){s.erase(s.begin()+i,s.begin()+i+2);}
      else{
        s.erase(s.begin()+j,s.begin()+j+2);
      }
      k++;
    }
    if(k&1){cout<<"DA\n";}
    else{cout<<"NET\n";}
  }
  return 0;
}