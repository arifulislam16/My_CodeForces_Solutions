#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
  int boy,girls,n;cin>>boy>>girls>>n;
  pair<int,int> p[n+1];
  for(int i=0;i<n+1;i++){
    //b,r
    p[i].first=i,p[i].second=n-i;
  }
  int cnt=0;
  for(int i=0;i<n+1;i++){
    if(p[i].first<=boy&&p[i].second<=girls){cnt++;}
  }
  cout<<cnt;
  return 0;
}