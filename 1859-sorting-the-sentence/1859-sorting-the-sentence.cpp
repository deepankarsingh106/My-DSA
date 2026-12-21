class Solution {
public:
    string sortSentence(string s) {
        int n = s.size();
        vector<string> st(10,"");

        for(int i = 0;i<n;i++){
            if(s[i] == ' ') continue;
            int j = i;
            string temp = "";
            while((j < n) && (s[j] >= 'a' && s[j] <= 'z') || (s[j] >= 'A' && s[j] <= 'Z')){
                temp += s[j];
                j++;
            }
            int l = s[j]-'0';
            st[l] = temp;
            i=j;
        }


        string ans = "";
        for(int i=0;i<10;i++){
            if(st[i].size() != 0){
                if(!ans.empty())    ans += ' ';
                ans += st[i];
            }
        }
    return ans;}
};