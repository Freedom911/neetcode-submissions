class Solution {
public:

    //We do dfs
    void dfs(int r,int c,std::vector<std::vector<int>> &heights,std::vector<std::vector<int>> &vis)
    {
        int tr = heights.size();
        int tc = heights[0].size();
        vis[r][c] = 1;

        int dr[4] = {-1,0,1,0};
        int dc[4] = {0,1,0,-1};

        for(int i = 0; i < 4; i++)
        {
            int ar = r + dr[i];
            int ac = c + dc[i];

            //Check Validity
            //pani jayda h current tower ka tabhi jab ulta chalenge we will get to ocean
            if(ar >= 0 && ar < tr && ac >= 0 && ac < tc && vis[ar][ac] == 0 && heights[ar][ac] >= heights[r][c])
            {
                dfs(ar,ac,heights,vis);
            }
        }
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) 
    {
        int tr = heights.size();
        int tc = heights[0].size();
        std::vector<std::vector<int>> pac(tr,std::vector<int>(tc,0));  
        std::vector<std::vector<int>> at(tr,std::vector<int>(tc,0));

        //for Pacific we do for top row and left column
        //for atl we do bottom and right most coluimn
        
        //for COlumns
        for(int i = 0; i < tc; i++)
        {
            //top row
            dfs(0,i,heights,pac);

            //bottom row
            dfs(tr - 1,i,heights,at);
        }

        //for rows
        for(int i = 0; i < tr; i++)
        {
            //left column
            dfs(i,0,heights,pac);

            //right row
            dfs(i,tc - 1,heights,at);
        }

        //now check both visited
         vector<vector<int>> res;
        for(int i = 0; i < tr; i++)
        {
            for(int j = 0; j < tc; j++)
            {
                if(pac[i][j] == 1 && at[i][j] == 1)
                {
                    res.push_back({i,j});
                }
            }
        }
        return res;
    }
};
