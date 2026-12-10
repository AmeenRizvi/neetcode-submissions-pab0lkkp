class Solution {
private:
    int rows, cols;
    int directions[4][2] = { {-1, 0}, {1, 0}, {0, 1}, {0, -1} };
    
    void bfs(int i, int j, vector<vector<char>>& board)
    {
        queue<pair<int,int>>q;
        q.push({i, j});
        board[i][j] = 'E';

        while(!q.empty() )
        {
            auto [x, y] = q.front();
            q.pop();

            for(auto &dir : directions)
            {
                int new_x = x + dir[0];
                int new_y = y + dir[1];

                if(new_x >= 0 && new_x < rows && new_y >= 0 && new_y < cols
                && board[new_x][new_y] == 'O' )
                {
                    board[new_x][new_y] = 'E';
                    q.push({new_x, new_y});
                }
            }
        }
    }
public:
    void solve(vector<vector<char>>& board) {
        rows = board.size();
        cols = board[0].size();

        for(int i = 0; i < rows; i++)
        {
            if(board[i][0] == 'O')
            {
                bfs(i, 0, board);
            }
            if(board[i][cols-1] == 'O')
            {
                bfs(i, cols-1, board);
            }
        }

        for(int j = 0; j < cols; j++)
        {
            if(board[0][j] == 'O')
            {
                bfs(0, j, board);
            }
            if(board[rows-1][j] == 'O')
            {
                bfs(rows-1, j, board);
            }
        }

        for(int i = 0; i < rows; i++)
        {
            for(int j = 0; j < cols; j++)
            {
                if(board[i][j] == 'O')
                {
                    board[i][j] = 'X';
                }
                if(board[i][j] == 'E')
                {
                    board[i][j] = 'O';
                }
            }
        }

    }
};
