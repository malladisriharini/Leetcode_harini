class Solution {
public:

 int orangesRotting(vector<vector<int>>& grid) {
        int n=grid.size();
    int m=grid[0].size();
int fresh=0,ans=0;
    queue<pair<pair<int,int>,int>>q;
    
    int dr[]={-1,1,0,0};
    int dc[]={0,0,-1,1};
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]==2){
                q.push({{i,j},0});
            }
            if(grid[i][j]==1) fresh++;
        }
    }
    while(!q.empty()){
        int r=q.front().first.first;
        int c=q.front().first.second;
        int time=q.front().second;
        q.pop();
        ans=max(ans,time);

        for(int i=0;i<4;i++){
            int newr=r+dr[i];
            int newc=c+dc[i];
            if(newr>=0 && newr<n && newc>=0 && newc<m && grid[newr][newc]==1){
                grid[newr][newc]=2;
                fresh--;
                q.push({{newr,newc},time+1});
            }

        }

    }
if(fresh>0) return -1;
return ans;
        
    }
};