#include<bits/stdc++.h>
using namespace std;
#define pb push_back
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
 string s;cin>>s;
 int n;cin>>n;int arr[26];
 int m=-1;
 for(int i=0;i<26;i++){cin>>arr[i];m=max(m,arr[i]);}
  int sum=0;
  for(int i=0;i<s.length();i++){
    sum+=(i+1)*arr[s[i]-'a'];
  }
  int i=s.length()+1,cnt=0;
  while(cnt<n){sum+=(i)*m;cnt++,i++;}
  cout<<sum;
  return 0;
}