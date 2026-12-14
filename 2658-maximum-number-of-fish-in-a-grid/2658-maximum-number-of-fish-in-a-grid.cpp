class Solution {
public:
    int findMaxFish(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int res=0;

        vector<vector<int>>vis(n,vector<int>(m,0));
        queue<pair<int,int>>q;
       
for(int i=0;i<n;i++){
     for(int j=0;j<m;j++){
        if(grid[i][j]!=0 && vis[i][j]==0){
            int ans=0;
            ans+=grid[i][j];
q.push({i,j});
vis[i][j]=1;
        int dr[]={-1,1,0,0};
        int dc[]={0,0,-1,1};
        while(!q.empty()){
            int r=q.front().first;
            int c=q.front().second;

            q.pop();

        for(int k=0;k<4;k++){
            int newr=r+dr[k];
            int newc=c+dc[k];
    if(newr>=0 && newr<n && newc>=0 && newc<m && grid[newr][newc]!=0 && vis[newr][newc]==0){
                vis[newr][newc]=1;
                ans+=grid[newr][newc];
                q.push({newr,newc});
            }
        }
        }
        res=max(res,ans);
        }

        }
       }
        return res;
    }
};