class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        int i, j, n = sub.length(), l = s.length();
        vector<vector<bool>> hashset(128,vector<bool>(128,false));
        for (auto it : mappings) {
            hashset[it[0]][it[1]]=true;
        }
        for (i = 0; i <= l - n; i++) {
            bool flag=true;
            for (j = 0; j < n; j++) {
                if(sub[j]!=s[i+j] && !hashset[sub[j]][s[i+j]]) {
                    flag=false;
                    break;
                }
            }
            if(flag) return true;
        }
        return false;
    }
};