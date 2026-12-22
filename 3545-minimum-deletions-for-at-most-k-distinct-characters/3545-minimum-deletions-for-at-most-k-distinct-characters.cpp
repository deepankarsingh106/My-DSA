class Solution {
public:
    int minDeletion(string nums, int k) {
        
        int n = nums.size();
        map<int ,int>count;
        
        for(int i = 0;i<n;i++){
            count[nums[i]]++;
        }

        priority_queue<pair<int,int>> pq;

        for(auto i:count){
            pq.push(make_pair(i.second,i.first));
        }
        int c = 0;
        while(k-- && pq.size() > 0){
            auto i = pq.top();
            pq.pop();}
        if(pq.size() == 0){
            return 0;
        }
        while(pq.size() > 0){
            auto i = pq.top();
            c += i.first;
            pq.pop();
        }
        return c;
    }
};