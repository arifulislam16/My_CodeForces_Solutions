#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    string s;cin>>s;
    stack<char>st;
    for(int i=0;i<s.length();i++){
      if(s[i]=='A'){st.push(s[i]);}
      else{
        if(st.empty()){st.push(s[i]);}
        else{
          st.pop();
        }
      }
    }
    cout<<st.size()<<"\n";
   }
  return 0;

}