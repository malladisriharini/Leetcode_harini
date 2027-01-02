class Solution {
public:
    int secondHighest(string s) {

      
        set<int>ss;
        for(char c:s){
            if(c>='0' && c<='9'){
                ss.insert(c-'0');
            }
        }
      if(ss.size()<2) return -1;

      auto it=ss.rbegin();
      it++;
      return *it;
    }
};