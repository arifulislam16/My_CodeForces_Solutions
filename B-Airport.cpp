#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool comp(int a,int b){return a>b;}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,m;cin>>n>>m;
  int arr[m];multiset<int,greater<int>>de;
  multiset<int>in;for(int i=0;i<m;i++){
    cin>>arr[i];de.insert(arr[i]);in.insert(arr[i]);
  }
  int ma=0,mi=0;int cnt=0;
  while(cnt<n){
    if(!de.empty()){
    int fi=*(de.begin());ma+=fi;
    de.erase(de.find(fi));
    if(fi-1>0){de.insert(fi-1);}
    cnt++;
  }
  }
  cnt=0;
  while(cnt<n){
    if(!in.empty()){
    int fi=*(in.begin());mi+=fi;
    in.erase(in.find(fi));
    if(fi-1>0){in.insert(fi-1);}
    cnt++;
  }
  }
  cout<<ma<<" "<<mi;
  return 0;
}