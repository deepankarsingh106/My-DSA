class Solution {
public:
    string removeKdigits(string num, int k) {
        
        int remaining = k;

        stack<char> st;

        for(char ch:num){
            while(remaining > 0 && !st.empty() && st.top() > ch){
                st.pop();remaining--;
            } 
            st.push(ch);
        }
    
        while(remaining > 0 && !st.empty()){
            st.pop();
            remaining--;
        } 

        string result = "";
        
        while(!st.empty()){
            result.push_back(st.top());
            st.pop();
        }
        
        reverse(result.begin(),result.end());

        int start = 0;

        

        while(start < result.size() && result[start] == '0'){
            start++;
        }

        if(start == result.size()){
            return "0";
        }
        
        return result.substr(start);
    }
};