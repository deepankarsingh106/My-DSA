class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        int i = 0,j=n-1;
        int idx = -1;
        while(i <= j){
            if(s[i] == s[j]){
                idx = min(i,j);
                return idx;
            }
            i++;j--;
        }
    return idx;}
};