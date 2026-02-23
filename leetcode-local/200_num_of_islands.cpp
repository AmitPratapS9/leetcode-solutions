#include <bits/stdc++.h>
using namespace std;

class Solution {
public: 
    void bfs(int row,int col,vector<vector<char> >& grid,vector<vector<int> >& vis)
    {
        vis[row][col]=1;
        int n=grid.size();
        int m=grid[0].size();

        queue<pair<int,int> > q;
        q.push({row,col});

        while(!q.empty())
        {
            int row=q.front().first;
            int col=q.front().second;
            q.pop();

            int dRow[]={-1,0,1,0};
            int dCol[]={0,-1,0,1};

            for(int i=0;i<4;i++)
            {
                int nrow=row+dRow[i];
                int ncol=col+dCol[i];

                if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && !vis[nrow][ncol] && grid[nrow][ncol]=='1')
                {
                    bfs(nrow,ncol,grid,vis);
                }
            }
            
            
            /* for all 8 directions
            for(int delRow=-1;delRow<=1;delRow++)
            {
                for(int delCol=-1;delCol<=1;delCol++)
                {
                    int nRow=row+delRow;
                    int nCol=col+delCol;
                    if(nRow>=0 && nRow<n && nCol>=0 && nCol<m && !vis[nRow][nCol] && grid[nRow][nCol]=='1')
                    { 
                        bfs(nRow,nCol,grid,vis);
                    }
                }
            }
            */
        }

    }
public:
    int numIslands(vector<vector<char> >& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int> > vis(n, vector<int>(m,0));
        int cnt=0;

        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(!vis[i][j] && grid[i][j]=='1')
                {
                    cnt++;
                    bfs(i,j,grid,vis);
                }
            }
        }
        return cnt;    
    }
};

int main() {
    vector<vector<char> > grid = {
        {'1','1','0','0'},
        {'1','1','0','0'},
        {'0','0','1','0'},
        {'0','0','0','1'}
    };

    Solution obj;
    cout << obj.numIslands(grid) << endl;
}