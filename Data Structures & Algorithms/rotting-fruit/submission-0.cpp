class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        queue<pair<int, int>> q;
        int fresh = 0;
        for(int i=0; i<n; i++){
            for(int j =0; j<m; j++){
                if(grid[i][j] == 1)
                    fresh++;
                if(grid[i][j] == 2)
                    q.push({i, j});
            }
        }
        vector<vector<int>> dirs = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};
        int time = 0;
        while(fresh != 0 && !q.empty()){
            int ns = q.size();
            for(int i =0; i<ns; i++){
                auto val = q.front();
                int ni = val.first;
                int nj = val.second;
                q.pop();
                for(auto it : dirs){
                    int di = ni + it[0];
                    int dj = nj + it[1];

                    if(di >=0 && di < n && dj >= 0 && dj < m && grid[di][dj] == 1){
                        grid[di][dj] = 2;
                        q.push({di, dj});
                        fresh--;
                    }
                }
            }
            time++;
        }
        if(fresh != 0)
            return -1;
        return time;
    }
};
