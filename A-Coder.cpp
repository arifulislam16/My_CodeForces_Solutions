#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;cin>>n;int cnt=0;
    char mat[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i%2==0){
                if(j%2==0){
                    mat[i][j]='C';cnt++;
                }else{
                    mat[i][j]='.';
                }
            }
            else{
                if(j&1){
                    mat[i][j]='C';cnt++;
                }
                else{
                    mat[i][j]='.';
                }
            }
        }
    }
    cout<<cnt<<"\n";
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<mat[i][j];
        }cout<<"\n";
    }
    return 0;
}