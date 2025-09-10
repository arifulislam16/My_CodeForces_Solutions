#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
int main(int  argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;ll arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
  ll s1=arr[0],s2=arr[n-1],msu=0;
  ll i=0,j=n-1;
  while(i<j){
    if(s1==s2){msu=max(msu,s1);
    i++;s1+=arr[i];
    }
    else if(s1<s2){
      i++;s1+=arr[i];
    }
    else {
      j--;s2+=arr[j];
    }
  }
  cout<<msu;
  return 0;

}