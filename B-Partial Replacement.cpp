#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){int cnt=0;
    int n,k;cin>>n>>k;
    string s;cin>>s;int fi=-1,last=-1;int star=0;
    for(int i=0;i<s.length();i++){if(s[i]=='*'){
      s[i]='x';star++;
      fi=i;break;}}
    for(int i=n-1;i>=0;i--){if(s[i]=='*'){s[i]='x';last=i;
      star++;
      break;}}       
  if(star==1){cout<<1<<"\n";continue;}
  else if(star==0){cout<<0<<"\n";continue;}
    else{
     // int cnt=0;
      for(int i=fi;i<=last-k;){
          bool flag=false;int pos=-1;
          for(int j=i+k;j>i;j--){
            if(s[j]=='x'){i=j;flag=true;break;}
            else if(s[j]=='*'){if(pos==-1){pos=j;}}
          }
        //if(flag){continue;}
        if(!flag){
          s[pos]='x';i=pos;cnt++;
        }
      }cout<<cnt+2<<"\n";
    }
    //cout<<cnt<<"\n";
  }
  return 0;
}