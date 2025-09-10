#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
bool comp(pair<int,int>&a,pair<int,int>&b){
  return a.first<b.first;
}
int main(int argc, char const *argv[])
{ //5 to go
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  string s;cin>>s;
  if(s.length()&1){cout<<-1;return 0;}
  else{
    int x=0,y=0;
    for(int i=0;i<s.length();i++){
      if(s[i]=='R'){x++;}
      else if(s[i]=='L'){x--;}
      else if(s[i]=='U'){y++;}
      else{y--;}
    }
  
    cout<<(abs(x)+abs(y))/2;
  }
  return 0;
}