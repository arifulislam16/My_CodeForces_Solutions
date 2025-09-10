#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int h,m;char ch;cin>>h>>ch>>m;
  int min;cin>>min;
  int temp=m+min;
  m=temp%60;
  h+=temp/60;
  h=h%24;
  if(h<10){cout<<"0"<<h<<":";}
  else{cout<<h<<":";}
  if(m<10){cout<<"0"<<m;}
  else{cout<<m;}
  return 0;
}