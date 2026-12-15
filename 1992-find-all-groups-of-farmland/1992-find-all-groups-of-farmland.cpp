class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size();
        int m=land[0].size();

        vector<vector<int>>vis(n,vector<int>(m,0));
        queue<pair<int,int>>q;
        vector<vector<int>>ans;

        int dr[]={-1,1,0,0};
        int dc[]={0,0,-1,1};

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                 int maxr=i,maxc=j;
                if(land[i][j]==1 && vis[i][j]==0){
                    vis[i][j]=1;
                    q.push({i,j});
            

        while(!q.empty()){
            int r=q.front().first;
            int c=q.front().second;
            q.pop();

             maxr=max(maxr,r);
             maxc=max(maxc,c);

         for(int k=0;k<4;k++){
                 int newr=r+dr[k];
                 int newc=c+dc[k];

     if(newr>=0 && newr<n && newc>=0 && newc<m && land[newr][newc]==1 && vis[newr][newc]==0){
                      vis[newr][newc]=1;
                      q.push({newr,newc});
                 }
            }
        }
         ans.push_back({i,j,maxr,maxc});
                }
            }
        }
        return ans;
    }
};