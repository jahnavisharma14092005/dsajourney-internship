class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int n= grid.size();
        int m=grid[0].size();
        int answer=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid[i][j]=='1')
                {
                    dfs(grid,n,m,i,j);
                    answer++;
                }
                
            }
        }
        return answer;
        
    }
    void dfs(vector<vector<char>>& grid,int n,int m,int i,int j)
    {
           if(i<0 || i>=n || j<0 || j>=m)
           return;
           if(grid[i][j] !='1')
           return;
           grid[i][j]='#';
           dfs(grid,n,m,i+1,j);
           dfs(grid,n,m,i-1,j);
           dfs(grid,n,m,i,j+1);
           dfs(grid,n,m,i,j-1);


           
    }
};
