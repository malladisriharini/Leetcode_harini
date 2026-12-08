class Solution {
public:
int bfs(int row,int col,vector<vector<int>>&vis,vector<vector<char>>&grid){
    int n=grid.size();
    int m=grid[0].size();

    vis[row][col]=1;
    queue<pair<pair<int,int>,int>>q;
    q.push({{row,col},0});

    int dr[]={-1,1,0,0};
    int dc[]={0,0,-1,1};

    while(!q.empty()){
        int r=q.front().first.first;
        int c=q.front().first.second;
        int steps=q.front().second;

        q.pop();
       
       if((r==0 || r==n-1 || c==0 || c==m-1) && steps!=0){
           return steps;
       }
        for(int i=0;i<4;i++){
            int newr=r+dr[i];
            int newc=c+dc[i];

            if(newr>=0 && newr<n && newc>=0 && newc<m && !vis[newr][newc] && grid[newr][newc]=='.'){
                vis[newr][newc]=1;
                q.push({{newr,newc},steps+1});
            }
        }
    }
    return -1;
}
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        int n=maze.size();
        int m=maze[0].size();

         int  x=entrance[0];
         int  y=entrance[1];
        

        vector<vector<int>>vis(n,vector<int>(m,0));
       return  bfs(x,y,vis,maze);
        
    }
};