class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {

    int n=mat.size();
    int m=mat[0].size();
    vector<vector<int>>ans(n,vector<int>(m,-1));
int dr[]={-1,1,0,0};
int dc[]={0,0,-1,1};
    queue<pair<pair<int,int>,int>>q;
   for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        if(mat[i][j]==0){
            q.push({{i,j},0});
            ans[i][j]=0;
        }
    }
   }

   while(!q.empty()){
    int r=q.front().first.first;
    int c=q.front().first.second;
    int dist=q.front().second;
    q.pop();

    for(int i=0;i<4;i++){
        int newr=r+dr[i];
        int newc=c+dc[i];
        if(newr>=0 && newr<n && newc>=0 && newc<m && ans[newr][newc]==-1){
            ans[newr][newc]=dist+1;
            q.push({{newr,newc},dist+1});
        }
    }


   }
   return ans;
        
    }
};