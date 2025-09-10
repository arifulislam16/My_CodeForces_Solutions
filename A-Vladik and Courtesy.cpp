#include<bits/stdc++.h>
using namespace std;
int main(){
  int di,lera;cin>>di>>lera;
  int i=1;
  while(1){
    if(i&1){
      if(di-i<0){cout<<"Vladik";return 0;}
      di-=i;
     
      if(di<0){cout<<"Valera";return 0;}
    }
    else {
      if(lera-i<0){cout<<"Valera";return 0;}
      lera-=i;
   
      if(lera<0){std::cout << "Vladik";return 0;}
    }
    i+=1;
  }
}