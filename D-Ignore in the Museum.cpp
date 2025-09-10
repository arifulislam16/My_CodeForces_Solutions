#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
std::vector<bool>num(1e9,false);
typedef unsigned long long llu;
typedef signed long long ll;
int dx[]={1,-1,0,0};
int dy[]={0,0,1,-1};
bool inside(int x,int y,int n,int m){
	return x>=1&&x<=n&&y>=1&&y<=m;
}
int main(int argc, char const *argv[])
{//	ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n,m,k;cin>>n>>m>>k;
	char mat[n+1][m+1];for(int i=1;i<=n;i++){for(int j=1;j<=m;j++){
		cin>>mat[i][j];
	}}
	bool visit[n+1][m+1];memset(visit,false,sizeof(visit));
	map<pair<int,int>,int>mp;
	while(k--){
		int x,y;cin>>x>>y;
		if(visit[x][y]==false){
			visit[x][y]=true;queue<pair<int,int>>q,sor;
			q.push({x,y});int cnt=0;
			while(!q.empty()){
				pair<int,int>temp=q.front();q.pop();
				sor.push({temp.first,temp.second});
				for(int i=0;i<4;i++){
					int tx=temp.first+dx[i],ty=temp.second+dy[i];
					if(inside(tx,ty,n,m)&&!visit[tx][ty]){
						if(mat[tx][ty]=='.'){q.push({tx,ty});visit[tx][ty]=true;}
						else if(mat[tx][ty]=='*'){cnt++;}
					}
				}

			}
			while(!sor.empty()){
				pair<int,int>temp=sor.front();sor.pop();
				mp[{temp.first,temp.second}]=cnt;
			}
			cout<<mp[{x,y}]<<"\n";
		}
		else{
			cout<<mp[{x,y}]<<"\n";
		}
	}
	return 0;
}