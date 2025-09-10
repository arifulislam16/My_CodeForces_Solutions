#include<bits/stdc++.h>
using namespace std;
#define pb push_back
int main(){
  string s="";
  for(int i=1;i<=100000;i++){
    s+=to_string(i);
  }
  int n;cin>>n;
  cout<<s[n-1];
}