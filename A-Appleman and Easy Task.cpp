#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int a,b,c,d;cin>>a>>b>>c>>d;
    a=max((3*a)/10,((a-(a*c)/250)));
    b=max((3*b)/10,((b-(b*d)/250)));
    if(a>b){#include<bits/stdc++.h>
using namespace std;
int dx[]={1,-1,0,0};
int dy[]={0,0,1,-1};
bool inside(int x,int y,int n){
    return x>=0&&x<n&&y>=0&&y<n;
}
int main(){
    ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int n;cin>>n;
    char mat[n][n];
    std::queue<pair<int,int>>q ;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>mat[i][j];
            if(mat[i][j]=='o'){
                q.push({i,j});
            }
        }
    }
    int res[n][n];memset(res,0,sizeof(res));
    while(!q.empty()){
        pair<int,int>temp=q.front();q.pop();
        int sx=temp.first,sy=temp.second;
        for(int i=0;i<4;i++){
            int x=sx+dx[i],y=sy+dy[i];
            if(inside(x,y,n)){
                res[x][y]+=1;
            }
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(res[i][j]&1){
                cout<<"NO";return 0;
            }
        }
    }
    cout<<"YES";
    return 0;
    
}
        cout<<"Misha";
    }
    else if(a<b){
        cout<<"Vasya";
    }
    else{
        cout<<"Tie";
    }
    
    return 0;
}