class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        
        int n = s.size();
        int m = words.size();
        string temp = "";
        for(int i = 0;i<m;i++){

            temp += words[i];

            if(temp == s){
                return true;
            }
        }
    
    return false;}
};