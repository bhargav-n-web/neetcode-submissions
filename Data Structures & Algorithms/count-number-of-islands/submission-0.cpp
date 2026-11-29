class Solution {
private:
    int m,n;
public:
    void travel(int i,int j,vector<vector<char>>& grid){
     if(i<0||i>=m) return;
     if(j<0||j>=n) return;
     if(grid[i][j]=='1'){
        grid[i][j]='0';
        travel(i-1,j,grid);
        travel(i+1,j,grid);
        travel(i,j-1,grid);
        travel(i,j+1,grid);
     }
     return;
    }
    int numIslands(vector<vector<char>>& grid) {
        if(grid.empty()) return 0;
        m=grid.size();
        n=grid[0].size();
        int ans=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]=='1'){
                    travel(i,j,grid);
                    ans++;
                }
            }
        }
        return ans;
    }
};
