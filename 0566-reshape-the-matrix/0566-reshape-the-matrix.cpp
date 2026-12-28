class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
        int m=mat.size();
        int n=mat[0].size();
        vector<vector<int>>ans(r,vector<int>(c));
        int k=0;
        if(m*n!=r*c) return mat;
        else{
            for(int i=0;i<r;i++){
                for(int j=0;j<c;j++){
                    ans[i][j]=mat[k/n][k%n];
                    k++;
                }
            }
        }
        return ans;
    }
};