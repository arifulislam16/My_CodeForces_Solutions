#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;cin>>n;
    char mat[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            mat[i][j]='*';
        }
    }
    int fi,la;fi=la=n/2;
    bool flag=false;
    for(int i=0;i<n;i++){
        if(!flag){
            
        for(int k=fi;k<=la;k++){
            mat[i][k]='D';
        }
        if(fi==0&&la==n-1){
            flag=true;
            fi++,la--;
            continue;
        }
        fi--,la++;
        
        }
        else{
            for(int k=fi;k<=la;k++){
                mat[i][k]='D';
            }
            fi++,la--;
        }
        
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<mat[i][j];
        }cout<<"\n" ;
    }
   return 0;
    
}