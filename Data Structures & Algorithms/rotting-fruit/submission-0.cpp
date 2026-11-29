class Solution {
public:
   //1 means fresh
   //2 means rotten
    int orangesRotting(vector<vector<int>>& grid) 
    {
       int tr = grid.size();
       int tc = grid[0].size();
       
       int totalTime = 0;
       std::queue<std::pair<int,int>>q;
       int totalFresh = 0,rotten = 0;

       for(int i = 0; i < tr; i++)
       {
        for(int j = 0; j < tc; j++)
        {
            if(grid[i][j] == 2)
            {
                q.push({i,j});
            }
            else if(grid[i][j] == 1)
            {
                totalFresh++;
            }
        }
       }
       int dr[4] = {-1,0,1,0};
       int dc[4] = {0,1,0,-1};
       while(q.empty() == false)
       {
         int totalChildren = q.size();

         for(int i = 0; i < totalChildren; i++)
         {
            auto pa = q.front();
            q.pop();

            int r = pa.first;
            int c = pa.second;

            for(int j = 0; j <4; j++)
            {
                int ar = r + dr[j];
                int ac = c + dc[j];

                if(ar >= 0 && ar < tr && ac >= 0 && ac < tc && grid[ar][ac] == 1)
                {
                    grid[ar][ac] = 2;
                    q.push({ar,ac});
                    totalFresh--;
                }
            }
         }
         if(q.size() > 0)
         {
            totalTime++;
         }

       }

       if(totalFresh > 0)
       {
        return - 1;
       }
       return totalTime;
    }
};
