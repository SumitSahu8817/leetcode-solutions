class Solution {
public:
    int AREA (int i , int j , vector<vector<int>> &grid) {
        queue < pair<int , int> > q;
        
        int dx[] = {-1 , 1 , 0 , 0};
        int dy[] = {0 , 0 , 1 , -1};
        q.push({i , j});
        int cnt = 1;
        grid[i][j] = 0;
        while (!q.empty()) {
            auto cur = q.front();
            q.pop();
            int x = cur.first;
            int y = cur.second;

            for (int k=0 ; k<4 ; k++) {
                int nx = x + dx[k];
                int ny = y + dy[k];
                if (nx >= 0 && nx <grid.size() && ny >=0 && ny <grid[0].size() && grid[nx][ny] == 1) {
                    q.push({nx , ny});
                    grid[nx][ny] = 0;
                    cnt++;
                }
            }
        }
        return cnt;
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int area = 0; 
        for (int i=0 ; i<m ; i++) {
            for (int j=0; j<n ; j++) {
                if (grid[i][j] == 1) {
                    int new_area = AREA(i , j , grid);
                    area = max (area , new_area); 
                }
            }
        }
        return area;
    }
};