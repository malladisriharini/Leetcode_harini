class Solution {
public:
void bfs(int row,int col,vector<vector<int>>&vis,vector<vector<int>>&grid){
    int n=grid.size();
    int m=grid[0].size();
    
    vis[row][col]=1;
    queue<pair<int,int>>q;
    q.push({row,col});
    while(!q.empty()){
        int r=q.front().first;
        int c=q.front().second;

        q.pop();
        int dr[]={-1,1,0,0};
        int dc[]={0,0,-1,1};
        for(int i=0;i<4;i++){
                int newr=r+dr[i];
                int newc=c+dc[i];
                if(newr>=0 && newr<n && newc>=0 && newc<m && !vis[newr][newc] && grid[newr][newc]==0){
                    vis[newr][newc]=1;
                    q.push({newr,newc});
                }
        }
    }
}

    int closedIsland(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int cnt=0;

        vector<vector<int>>vis(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(i!=0 && i!=n-1 && j!=0 && j!=m-1) continue;
                if(!vis[i][j] && grid[i][j]==0){
                    bfs(i,j,vis,grid);
                }
            }
        }
    

            for(int i=1;i<n-1;i++){
                for(int j=1;j<m-1;j++){
                    if(!vis[i][j] && grid[i][j]==0){
                        cnt++;
                        bfs(i,j,vis,grid);
                    }
                }
            }
            
        
        return cnt;
        
    }
};