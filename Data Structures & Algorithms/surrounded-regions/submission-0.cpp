class Solution {
public:
    void dfs(int r, int c, vector<vector<char>>& board,vector<vector<int>>& vis)
    {
        vis[r][c] = 1;
                int tr = board.size();
        int tc = board[0].size();

        int dr[4] = {-1,0,1,0};
        int dc[4] = {0,1,0,-1};

        for(int i = 0; i < 4; i++)
        {
            int ar = r + dr[i];
            int ac = c + dc[i];

            if(ar >= 0 && ar < tr && ac >=0 && ac < tc && vis[ar][ac] == 0 && board[ar][ac] == 'O')
            {
                dfs(ar,ac,board,vis);
            }
        }
    }
    void solve(vector<vector<char>>& board) {

        //we start from ulta
        int tr = board.size();
        int tc = board[0].size();
        vector<vector<int>> vis(tr,vector<int>(tc,0));


        //for all 4
        //for top and bottom row
        for(int i = 0; i < tc; i++)
        {
            if(board[0][i] == 'O')
            dfs(0,i,board,vis);

            if(board[tr - 1][i] == 'O')
             dfs(tr - 1,i,board,vis);
        }

        //for left and right row
        for(int i = 0; i < tr; i++)
        {
            if(board[i][0] == 'O')
            dfs(i,0,board,vis);

            if(board[i][tc -1] == 'O')
             dfs(i,tc -1,board,vis);
        }

        for(int i = 0; i < tr; i++)
        {
            for(int j = 0; j < tc; j++)
            {
                if(vis[i][j] == 1 && board[i][j] == 'O')
                {
                    board[i][j] = 'O';
                }
                else
                {
                    board[i][j] = 'X';
                }
            }
        }
        
    }
};
