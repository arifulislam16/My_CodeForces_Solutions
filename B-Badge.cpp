#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;int arr[n+1];for(int i=1;i<=n;i++){cin>>arr[i];}
  for(int i=1;i<=n;i++){
    int last=i,j=i;bool visit[n+1];memset(visit,false,sizeof(visit));
    while(!visit[j]){
      visit[j]=true;
      j=arr[j];last=j;
    }
    cout<<last<<" ";
  }
  return 0;
}