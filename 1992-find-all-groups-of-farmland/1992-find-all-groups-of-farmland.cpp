class Solution {
public:

    void bfs (int i , int j , int &r2 , int &c2 , vector<vector<int>> &land) {
            queue <pair<int , int>> q;
            int m = land.size();
            int n = land[0].size();
            int dx[] = {-1 , 1 , 0 , 0};
            int dy[] = {0 , 0 , 1 , -1};
            q.push({i , j});
            land[i][j] = 0;
            while (!q.empty()) {
                auto cur = q.front();
                q.pop();
                r2 = max (r2 , cur.first);
                c2 = max (c2 , cur.second);
                for ( int k=0 ; k<4 ; k++) {
                    int newi = cur.first + dx[k];
                    int newj = cur.second + dy[k];
                    if (newi >= 0 && newi < m && newj >= 0 && newj < n && land[newi][newj] == 1) {
                        land[newi][newj] = 0;
                        q.push({newi , newj});

                    }
                }
            }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<int>> ans;
        for (int i=0 ; i<m ; i++) {
            for (int j=0 ; j<n ; j++) {
                if (land[i][j] == 1) {
                    int r1 = i;
                    int c1 = j;
                    int r2 = -1;
                    int c2 = -1;
                    bfs (i , j , r2 , c2 , land);
                    ans.push_back ({r1 , c1 , r2 , c2});
                }
            }
        }
        return ans;
    }
};