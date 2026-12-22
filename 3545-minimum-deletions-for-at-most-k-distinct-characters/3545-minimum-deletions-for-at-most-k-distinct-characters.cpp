class Solution {
public:
    int minDeletion(string s, int k) {
        set<char>ss;
        map<char,int>f;
        for(char c:s){
            ss.insert(c);
            f[c]++;
        }
vector<int>v;
 for(auto it:f){
    v.push_back(it.second);
}
sort(v.begin(),v.end());
int d=ss.size()-k;
if(d<=0) return 0;
int mini=0;
for(int i=0;i<d;i++){
    mini+=v[i];
}
return mini;
    }
};