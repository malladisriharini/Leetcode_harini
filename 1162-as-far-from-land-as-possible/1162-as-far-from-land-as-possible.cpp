class Solution {
public:
    int maxDistance(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        queue<pair<pair<int,int>,int>>q;
        int ans=0;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    q.push({{i,j},0});
                }
            }
        }

        if(q.empty() || q.size()==n*m) return -1;
        int dr[]={-1,1,0,0};
        int dc[]={0,0,-1,1};
        while(!q.empty()){
            int r=q.front().first.first;
            int c=q.front().first.second;
            int dist=q.front().second;

            q.pop();
            ans=max(ans,dist);
            for(int i=0;i<4;i++){
                int newr=r+dr[i];
                int newc=c+dc[i];

                if(newr>=0 && newr<n && newc>=0 && newc<m && grid[newr][newc]==0){
                    grid[newr][newc]=1;
                    q.push({{newr,newc},dist+1});
                }
            }

        }
        return ans;
        
    }
};