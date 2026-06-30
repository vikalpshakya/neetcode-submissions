class Solution {
public:
    int lastStoneWeight(vector<int>& vec) {
        priority_queue<int>pq;

        for(auto it: vec) pq.push(it);

        while(pq.size() >= 2){
            int top = pq.top();
            pq.pop();
            int top2 = pq.top();
            pq.pop();

            if(top-top2 != 0) {
                pq.push(abs(top-top2));
            }

        }

        if(pq.empty()) return 0;
        return pq.top();
    }
};
