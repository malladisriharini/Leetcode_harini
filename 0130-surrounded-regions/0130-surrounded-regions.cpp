class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int n=board.size();
        int m=board[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));

        queue<pair<int,int>>q;
        int dr[]={-1,1,0,0};
        int dc[]={0,0,-1,1};
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(i==0 || j==0 || i==n-1 || j==m-1){
                    if(board[i][j]=='O'){
                        q.push({i,j});
                        vis[i][j]=1;
                    }
                }
        }
        }
        while(!q.empty()){
            int r=q.front().first;
            int c=q.front().second;

            q.pop();
            for(int k=0;k<4;k++){
                int newr=r+dr[k];
                int newc=c+dc[k];

                if(newr>=0 && newr<n && newc>=0 && newc<m && board[newr][newc]=='O' && vis[newr][newc]==0){
                        vis[newr][newc]=1;
                        q.push({newr,newc});
                }
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j]=='O' && vis[i][j]==0){
                    board[i][j]='X';
                }
            }
        }



    }
};