class Solution {
public:
    int flipLights(int n, int m) {
        if(n == 0 || m == 0)  return 1;
        if(n == 1)  return 2;
        if(n == 2){
            if(m == 1){
                return 3;
            }
            else    return 4;
        }
        if(m == 1)  return 4;
        return m == 2 ?7:8;
            //if(m == 3)  return 8;
        
    }
};