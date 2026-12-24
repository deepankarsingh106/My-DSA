class Solution {
public:
    int bulbSwitch(int n) {
        if((n == 0)||(n==1))    return n;
        if(n == 2)  return 1;
        return pow(n,0.5);
    }
};