class Solution {
public:
 void backtrack(int start, int n, int k,vector<int>& curr,vector<vector<int>>& ans) {

        // Base condition
        if(curr.size() == k) {
            ans.push_back(curr);
            return;
        }

        for(int i = start; i <= n; i++) {

            // Choose
            curr.push_back(i);

            // Explore
            backtrack(i + 1, n, k, curr, ans);

            // Undo
            curr.pop_back();
        }
    }
    vector<vector<int>> combine(int n, int k) {
vector<vector<int>> ans;
        vector<int> curr;

        backtrack(1, n, k, curr, ans);

        return ans;
        
    }
};