class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        map<int,int>mp,mp2;
        int freq = 0;
        int ans = -1;
        for(auto it: trust) {
            mp[it[1]]++;
            if(mp[it[1]] > freq) {
                freq = mp[it[1]];
                ans = it[1];
            }
            mp2[it[0]]++;
        }
        // cout << freq << endl;
        // if(freq != n - 1) return -1;
        // return ans;

        for(auto [judge,votes]: mp) {
            if(votes == n-1 && mp2[judge] == 0) return judge;
        }
        return -1;

    }
};