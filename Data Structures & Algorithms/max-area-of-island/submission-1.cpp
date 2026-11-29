class Solution {
public:

   int dfs(int row,int col,vector<vector<int>>& grid,vector<vector<int>>& vis)
    {
        vis[row][col] = 1;

        int dr[4] = {-1,0,1,0};
        int dc[4] = {0,1,0,-1};
        int tr = grid.size();
        int tc = grid[0].size();
        int area = 1;

        for(int i = 0; i < 4; i++)
        {
            int ar = row + dr[i];
            int ac = col + dc[i];

            if(ar >= 0 && ar < tr && ac >= 0 && ac < tc && vis[ar][ac] == 0 && grid[ar][ac] == 1)
            {
                area += dfs(ar,ac,grid,vis);
            }
        }
        return area;
        
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {

         int n = grid.size();
        int m = grid[0].size();
        int count = 0;
        std::vector<vector<int>> vis(n,std::vector<int>(m,0));
        int best = 0;
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < m; j++)
            {
                
                if(grid[i][j] == 1)
                {
                    if(vis[i][j] == 0)
                    {
                        count++;
                    }
                    //dfs(i,j,grid,vis);
                    best = std::max(best,dfs(i,j,grid,vis));
                }
            }
        }

        return best;
        
    }
};
