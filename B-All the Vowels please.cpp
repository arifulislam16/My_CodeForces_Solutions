#include<bits/stdc++.h>
using namespace std;
#define M 200
#define pb push_back
typedef long long ll;
ll getlast(ll n){
  return n%10;
}
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll a;cin>>a;
  ll n=-1,m=-1;
  for(ll i=5;i*i<=a;i++){
    if(a%i==0){n=i,m=a/i;break;}
  }
  if(n==-1&&m==-1){cout<<-1;return 0;}
  char arr[]={'a','e','i','o','u'};
  for(int i=0;i<n;i++){
    int cnt=i;
    for(int j=0;j<m;j++){
        cout<<arr[cnt%5];cnt++;
    }
  }
  return 0;
}