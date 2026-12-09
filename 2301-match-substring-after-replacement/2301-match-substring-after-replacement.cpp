class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size(), m = sub.size();
        
        unordered_map<char,unordered_set<char>> mp;

        for(int i=0;i<mappings.size();i++){
            char first = mappings[i][0];
            char second = mappings[i][1];
            mp[first].insert(second);
        }

        for(int i = 0;i<=n-m;i++){

            int j = 0;
            
            while(j < m){
                if(s[i+j] == sub[j]){
                    j++;
                }
                else if(mp[sub[j]].count(s[i+j])){
                    j++;
                }
                else{
                    break;
                }   
            }

            if(j == m){
                return true;
            }
        }
    return false;}
};