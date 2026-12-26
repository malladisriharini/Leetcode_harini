class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>f;

        for(int n:bulbs){
            f[n]++;
        }
         vector<int>v;


        for(auto it:f){
            if(it.second==1 || it.second%2!=0){
                v.push_back(it.first);
            }
        }
       sort(v.begin(),v.end());
        return v;

        
    }
};