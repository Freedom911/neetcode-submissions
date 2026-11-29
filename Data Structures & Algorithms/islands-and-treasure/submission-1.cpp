class Solution {
public:
    struct Cell
    {
       int r{};
       int c{};
       int level{};
       Cell(int _r,int _c,int _l):r{_r},c{_c},level{_l}{}
    };
    void islandsAndTreasure(vector<vector<int>>& grid)
    {
        int tr = grid.size();
        int tc = grid[0].size();
        vector<vector<int>> vis(tr,std::vector<int>(tc,0));
        std::queue<Cell>q;
        for(int i = 0; i < tr; i++)
        {
            for(int j = 0; j < tc; j++)
            {
                if(grid[i][j] == 0)
                {
                    q.push({i,j,0});
                    vis[i][j] = 1;
                }
            }
        }
        int dr[4] = {-1,0,1,0};
        int dc[4] = {0,1,0,-1};
        //do bfs
        while(q.empty() == false)
        {
            Cell cell = q.front();
            q.pop();
             grid[cell.r][cell.c] = cell.level;


            //four directions
            for(int i = 0; i < 4; i++)
            {
                int ar = dr[i] + cell.r;
                int ac = dc[i] + cell.c;

                if(ar >= 0 && ar < tr && ac >= 0 && ac < tc && grid[ar][ac] == 2147483647 && vis[ar][ac] == 0)
                {
                    q.push({ar,ac,cell.level + 1});
              
                   vis[ar][ac] = 1;
                }
            }
        }
    }
};
