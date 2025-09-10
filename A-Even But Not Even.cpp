#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    int n;cin>>n;string s;cin>>s;map<char,int>cnt;
    int odd=0,even=0;for(int i=0;i<n;i++){
      if((s[i]-'0')&1){odd++;}
      else{even++;}cnt[s[i]]++;
    }
    if(n==1||odd<=1){cout<<-1<<"\n";}
    else{
        int j=0;
        for(int i=0;i<n;i++){
          if((s[i]-'0')&1){
            if(cnt[s[i]]>1&&j==0){cout<<s[i]<<s[i]<<"\n";break;}
            else{
              cout<<s[i];j++;
              if(j==2){cout<<"\n";break;}
            }
          }
        }
    }
  }
  return 0;
}