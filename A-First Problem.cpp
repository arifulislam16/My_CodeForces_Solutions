#include<bits/stdc++.h>
using namespace std;
bool inside(int x,int y){
	return x>=0&&x<26&&y>=0&&y<26;
}
int dx[]={1,-1,0,0};
int dy[]={0,0,1,-1};
int main(int argc, char const *argv[])
{
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int t;cin>>t;int temp=t;
	bool grid[27][27];memset(grid,false,sizeof(grid));
	int i=0;pair<int,int>p[t+1];
	while(temp--){
		int x,y;cin>>x>>y;grid[x][y]=true;
		p[i++]=make_pair(x,y);
	}
	int count=0;
	for(int j=0;j<t;j++){
		int x=p[j].first,y=p[j].second;
		bool flag=true;
		for(int k=0;k<4;k++){
			int tx=x+dx[k],ty=y+dy[k];
			if(!inside(tx,ty)||!grid[tx][ty]){
				flag=false;break;
			}
		}
		if(flag){count++;}
	}cout<<count;
	return 0;
}