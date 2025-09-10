#include<bits/stdc++.h>
using namespace std;
int main(){
    
    ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int n;cin>>n;long long arr[2*n+1];
    for(long long i=1;i<=n*2;i++){
        cin>>arr[i];
    }
    //map<int,bool>table;
    bool visit[n+1];memset(visit,false,sizeof(visit));
    long long table=0,max_table=0;
    for(long long  i=1;i<=2*n;i++){
        if(visit[arr[i]]){
            table--;
        }
        else{
            table++;
            visit[arr[i]]=true;
            max_table=max(table,max_table);
        }
    }
    cout<<max_table;
    return 0;
}