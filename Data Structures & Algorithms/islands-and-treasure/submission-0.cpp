class Solution {
public:
    int n,m;
    int delR[4] = {1,0,0,-1};
    int delC[4] = {0,1,-1,0};

    bool isValid(int r, int c) {
        return r >= 0 && r < n && c >= 0 && c < m;
    }

    void islandsAndTreasure(vector<vector<int>>& grid) {
        n = grid.size(), m = grid[0].size();
        vector<vector<int>>dis(n,vector<int>(m,INT_MAX));

        dis = grid;
        queue<pair<int,int>>q;
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(grid[i][j] == 0) q.push({i,j});
            }
        }
        int ans = 1;
        while(!q.empty()) {
            int sz = q.size();
            for(int i = 0; i < sz; i++) {
                auto [r,c] = q.front();
                q.pop();
                for(int i = 0; i < 4; i++) {
                    int newR = r + delR[i];
                    int newC = c + delC[i];

                    if(isValid(newR,newC) && grid[newR][newC] == INT_MAX) {
                        grid[newR][newC] = ans;
                        q.push({newR,newC});
                    }
                }
            }
            ans++;
        }   

    }
};
