class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        int secgreatest = -1,greatest = 0;bool hasecond = false;

        for(int i = 0;i<n;i++){
            if(s[i] >= '0' && s[i] <= '9'){
                greatest = s[i]-'0';
                break;
            }
        }


        for(int i = 1;i<n;i++){
            if(s[i] >= '0' && s[i] <= '9'){
                int element = s[i]-'0';
                if(element > greatest){
                    secgreatest = greatest;
                    greatest = element;
                    hasecond = true;
                }
                else if(element < greatest){

                    if(!hasecond || element > secgreatest){
                        secgreatest = element;
                        hasecond = true;
                    }
                }
            }

        }

        if (!hasecond) {
            return -1;
        }

        return secgreatest;
    }
};