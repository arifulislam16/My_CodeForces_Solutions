#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
  // string s="ABCD";
  // int n=s.length();
  // for(int i=0;i<n;i++){
  //   for(int j=i;j<=n;j++){
  //     string res;res.assign(s.begin()+i,s.begin()+j);
  //     cout<<res<<" "<<"\n";
  //   }
  // }
  int n;cin>>n;
  while(n--){
    string s1,s2;cin>>s1>>s2;
    if(s1.length()>s2.length()){
      //s2 low
      std::vector<int>v;
      for(int i=0;i<s2.length();i++){
        for(int j=i;j<=s2.length();j++){
          string res;res.assign(s2.begin()+i,s2.begin()+j);
         // cout<<res<<" ";
            int pos=s1.find(res);if(pos!=-1){
             // cout<<res<<" ";
              v.push_back(res.length());
            }       
        }
      }
      if(v.empty()){cout<<s1.length()+s2.length()<<"\n";}
      else{
        int m=*max_element(v.begin(),v.end());
        cout<<s1.length()-m+s2.length()-m<<"\n";
        v.clear();
      }
    }
    else{
      //s1 low
      std::vector<int> v;
      for(int i=0;i<s1.length();i++){
        for(int j=i;j<=s1.length();j++){
          string res;res.assign(s1.begin()+i,s1.begin()+j);
          //cout<<res<<" ";
          int pos=s2.find(res);if(pos!=-1){

            v.push_back(res.length());
          }
        }
      }
      if(v.empty()){cout<<s1.length()+s2.length()<<"\n";}
      else{
        int m=*max_element(v.begin(),v.end());
        cout<<s1.length()-m+s2.length()-m<<"\n";
      }
    }
  }
  return 0;
}