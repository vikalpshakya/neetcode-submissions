class Solution {
public:
    int longestSubarray(vector<int>& vec, int k) {
        multiset<int>ms;

        int head = -1, tail = 0;
        int ans = 0, n = vec.size();

        while(tail < n) {
            while(head + 1 < n){
                if(ms.empty()) {
                    ms.insert(vec[head + 1]);
                    head++;
                    continue;
                }

                int mini = *ms.begin() , maxi = *ms.rbegin();
                // cout << mini << " " << maxi << endl;
                if(abs(mini - vec[head + 1]) > k ||
                   abs(maxi - vec[head + 1]) > k
                ) break;

                head++;
                ms.insert(vec[head]);
            }
            cout << head << " ";
            ans = max(ans , head - tail + 1);

            auto it = ms.find(vec[tail]);
            if (it != ms.end())
                ms.erase(it);

            tail++;
        }

        return ans;
    }
};