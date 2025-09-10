#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool comp(ll a,ll b){return a>b;}
bool vowel(char ch){
  if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'){
    return true;
  }
  return false;
}
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,k;cin>>n>>k;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
  int l=1,r=1;
  for(int i=1;i<n;i++){
    if(arr[i]!=arr[i-1]){l++;
      r=max(r,l);
    }
    else{
      r=max(r,l);l=1;
    }
  }
  cout<<r;
  return 0;
}