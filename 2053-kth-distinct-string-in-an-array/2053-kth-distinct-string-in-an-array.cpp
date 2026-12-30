class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string>v;
        unordered_map<string,int>f;
       for(string s:arr){
            f[s]++;
       }

    for(string s:arr){
        if(f[s]==1){
            v.push_back(s);
        }
    }
    int n=v.size();
    return n>=k?v[k-1]:"";
    }
};