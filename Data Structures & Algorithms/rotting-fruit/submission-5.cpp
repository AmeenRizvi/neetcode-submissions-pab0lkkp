class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        if(grid.empty() )
        {
            return 0;
        }
        
        int rows = grid.size(), cols = grid[0].size();
        queue<pair<int,int>>q;
        int fresh = 0;

        for(int i = 0; i < rows; i++)
        {
            for(int j = 0; j < cols; j++)
            {
                if(grid[i][j] == 2)
                {
                    q.push({i, j});
                }
                else if(grid[i][j] == 1)
                {
                    fresh++;
                }
            }
        }

        int directions[4][2] = { {-1, 0}, {1, 0}, {0, 1}, {0, -1} };
        int minutes = 0;

        while(!q.empty() )
        {
            int sz = q.size();
            bool turnRotten = false;

            for(int i = 0; i < sz; i++)
            {
                auto [x, y] = q.front();
                q.pop();

                for(auto &dir : directions)
                {
                    int new_x = x + dir[0];
                    int new_y = y + dir[1];

                    if(new_x >= 0 && new_x < rows && new_y >= 0 && new_y < cols
                    && grid[new_x][new_y] == 1)
                    {
                        grid[new_x][new_y] = 2;
                        q.push({new_x, new_y});
                        fresh--;
                        turnRotten = true;
                    }
                }
            }
            if(turnRotten)
            {
                minutes++;
            }
        }
        return fresh == 0 ? minutes : -1;
    }
};
